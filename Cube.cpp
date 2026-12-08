#include "Cube.h"
#include "Square.h"

using namespace std;

Cube::Cube(double side) : Square(side)
{
    cout << "Конструктор" << endl;
}

Cube::~Cube()
{
    cout << "Деструктор" << endl;
}

double Cube::calculateVolume() const
{
    return calculateArea() * getSide();
}