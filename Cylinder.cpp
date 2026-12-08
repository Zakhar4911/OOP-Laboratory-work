#include "Cylinder.h"
#include <stdexcept>
using namespace std;

Cylinder::Cylinder(double radius, double height) : Disk(radius){
	if (height <= 0)
		throw invalid_argument("Помилка: висота маж бути більша за 0!");

	this->height = height;
	cout << "Конструктор Cylinder" << endl;
}

Cylinder::~Cylinder() {
	cout << "Дестурктор Cylinder" << endl;
}

string Cylinder::getName() const {
	return "Циліндр";
}

double Cylinder::calculateVolume() const {
	return calculateArea() * height;
}

void Cylinder::print() const {
	Circle::print();
	cout << "Висота = " << height << endl;
}
