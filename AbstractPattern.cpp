#include <iostream>
#include <memory>
#include <string>

class Animal
{
public:
    virtual ~Animal() = default;
    virtual void work() const = 0;
};

class Dog : public Animal
{
public:
    void work() const override { std::cout<< "Dog Work" << std::endl; }
};

class Cat : public Animal
{
public:
    void work() const override { std::cout << "Cat Work" << std::endl; }
};

class Food
{
public:
    virtual ~Food() = default;
    virtual int price() const = 0;
};

class PopCorn : public Food
{
public:
    int price() const override { return 1000; }
};

class Pizza : public Food
{
public:
    int price() const override { return 30000; }
};

class ZooManager
{
public:
    virtual ~ZooManager() = default;

public:
    virtual std::unique_ptr<Animal> createAnimal() const = 0;
    virtual std::unique_ptr<Food> createFood() const = 0;

};

class AZoo : public ZooManager
{
public:
    std::unique_ptr<Animal> createAnimal() const override { return std::make_unique<Dog>(); }
    std::unique_ptr<Food> createFood() const override { return std::make_unique<Pizza>(); }
};

class BZoo : public ZooManager
{
public:
    std::unique_ptr<Animal> createAnimal() const override { return std::make_unique<Cat>(); }
    std::unique_ptr<Food> createFood() const override { return std::make_unique<Pizza>(); }
};

class CZoo : public ZooManager
{
public:
    std::unique_ptr<Animal> createAnimal() const override { return std::make_unique<Dog>(); }
    std::unique_ptr<Food> createFood() const override { return std::make_unique<PopCorn>(); }
};

int main()
{
    std::unique_ptr<ZooManager> aZoo_ = std::make_unique<AZoo>();
    std::unique_ptr<Animal> aZooAnimal = aZoo_->createAnimal();
    std::unique_ptr<Food> aZooFood_ = aZoo_->createFood();

    std::unique_ptr<ZooManager> bZoo_ = std::make_unique<BZoo>();
    std::unique_ptr<Animal> bZooAnimal = bZoo_->createAnimal();
    std::unique_ptr<Food> bZooFood_ = bZoo_->createFood();

    std::unique_ptr<ZooManager> cZoo_ = std::make_unique<CZoo>();
    std::unique_ptr<Animal> cZooAnimal = cZoo_->createAnimal();
    std::unique_ptr<Food> cZooFood_ = cZoo_->createFood();

    aZooAnimal->work();
    std::cout << "A Zoo Food Price: " << aZooFood_->price() << std::endl;

    bZooAnimal->work();
    std::cout << "B Zoo Food Price: " << bZooFood_->price() << std::endl;

    cZooAnimal->work();
    std::cout << "C Zoo Food Price: " << cZooFood_->price() << std::endl;

    return 0;
}