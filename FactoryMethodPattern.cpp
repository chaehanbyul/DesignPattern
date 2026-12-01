#include <iostream>
#include <memory>
#include <string>

using namespace std;

class Animal
{
public:
    virtual ~Animal(){};
    virtual void work() const = 0;
};

class Dog : public Animal
{
public:
    void work() const override { std::cout << "Dog Work" << std::endl; }
};

class Cat : public Animal
{
public:
    void work() const override { std::cout << "Cat Work" << std::endl;}
};

class AnimalFactory
{
private:
    std::unique_ptr<Animal> animal_;
    virtual std::unique_ptr<Animal> create() const = 0;

public:
    virtual ~AnimalFactory(){};
    Animal* getAnimal()
    {
        if(!animal_)
            animal_ = create();
        return animal_.get();
    }
};

class DogManager : public AnimalFactory
{
public:
    std::unique_ptr<Animal> create() const override{
        return std::make_unique<Dog>();
    }
};

class CatManager : public AnimalFactory
{
public:
    std::unique_ptr<Animal> create() const override{
        return std::make_unique<Cat>();
    }
};


int main()
{
   std::unique_ptr<AnimalFactory> dogManager = std::make_unique<DogManager>();
   std::unique_ptr<AnimalFactory> catManager = std::make_unique<CatManager>();

    dogManager.get()->getAnimal()->work();
    catManager.get()->getAnimal()->work();
    
    return 0;
}
