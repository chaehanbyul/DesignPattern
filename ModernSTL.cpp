#include <iostream>
#include <memory>
#include <string>
#include <functional>
#include <thread>
#include <future>
#include <vector>

//image format
struct ImageGrayFormat{
    unsigned char* pData = nullptr;
    int width;
    int height;
};

int main()
{
    ImageGrayFormat grayImage;
    grayImage.width = 100;
    grayImage.height = 100;
    grayImage.pData = new unsigned char[grayImage.width * grayImage.height];
    const int retry = 5;
    //lamda
    std::function<void(int)> fillTarget = [&grayImage](int target){
        for(int h = 0 ; h < grayImage.height ; h++)
        {
            for(int w = 0; w < grayImage.width ; w++)
            {
                grayImage.pData[h*grayImage.width +w] = target;
            }
        }
    };


    //function
    std::function<ImageGrayFormat(ImageGrayFormat)> blur = [&](ImageGrayFormat src)
    {
        ImageGrayFormat blurImage;
        blurImage = src;
        for(int h = 0; h < src.height ; h++)
        {
            for(int w = 0; w < src.width ; w++)
            {
                int sum = 0;
                int count = 0;

                for(int dh = -1; dh <=1 ; dh++)
                {
                    for(int dw = -1; dw <= 1; dw++)
                    {
                        int nh = h + dh;
                        int nw = w + dw;

                        if(nh < 0 || nh >= src.height || nw < 0 || nw >= src.width)
                            continue;

                        sum += src.pData[nh*src.width + nw];
                        count++;
                    }
                }

                blurImage.pData[h*src.width + w] = static_cast<unsigned char>(sum / count);
            }
        }

        return blurImage;
    };

    fillTarget(100);

    std::future<ImageGrayFormat> futureBlur = std::async(std::launch::async, blur, grayImage);

    ImageGrayFormat threadReulstIamge;
    std::thread t([&]{threadReulstIamge = blur(grayImage);
});
    t.join();

    //lamda
    std::vector<int> data(1000,1);

    auto workTest = [&](int& sum)
    {
        sum = 0;
        for(auto num : data)
            sum += num;
        return sum;
    };

    int sumResult = 0;

    std::thread t2(workTest, std::ref(sumResult));

    t2.join();

    int testResult = 0;
    workTest(testResult);

    //lamd return 형식은 bool 로 하고싶으면
    auto isWorkProcess = [](std::vector<int> srcVec, int &sum) -> bool
    {
        bool result = false;

        sum = 0;

        for(auto num : srcVec)
        {
            sum += num;
            std::this_thread::sleep_for(std::chrono::milliseconds(2));
        }
            
        
        if(sum > 0)
            result = true;

        return result;
    };

    //thread 로 실행
    bool workPass = false;
    sumResult = 0;
    std::thread workPassTh([&]{
         workPass = isWorkProcess(data, sumResult);
        });

    //그냥 실행
    sumResult = 0;
   // workPass = isWorkProcess(data, sumResult);
    std::cout << sumResult << std::endl;

   //workPassTh.join();

    std::cout << sumResult << std::endl;

    //thread 하나 구현
    int result = 0;

    std::thread addThread([&](int a, int b)
    {
        for(int i = 0; i < 50; i++)
        {
            result += (a+b);
            std::this_thread::sleep_for(std::chrono::milliseconds(10));
        }
    }, 5, 5);

    addThread.join();

    std::cout << result << std::endl;

    return 0;
}