#include <iostream>

class Animal {
public:
    virtual void breathe() = 0;
    virtual void move() = 0;

    virtual ~Animal() = default;
};

class Bird : Animal {
public:
    void breath() {
        std::cout << "Дихає";
    }

    virtual void fly() = 0;
};