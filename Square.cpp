#include "Square.h"
#include <iostream>
#include <stdexcept>

using namespace std;

Square::Square(double side)
{
    if (side <= 0)
        throw invalid_argument("Помилка: сторона має бути більша за 0!");

    this->side = side;
    cout << "Конструктор Square" << endl;
}

Square::~Square()
{
    cout << "Деструктор Square" << endl;
}

double Square::getSide() const
{
    return side;
}

double Square::calculatePerimeter() const
{
    return 4 * side;
}

double Square::calculateArea() const
{
    return side * side;
}

double Square::calculateVolume() const
{
    return 0;
}

