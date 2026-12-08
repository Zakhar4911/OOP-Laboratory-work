#include "Circle.h"
#include <stdexcept>;
using namespace std;

Circle::Circle(double radius) {
	if (radius <= 0)
		throw invalid_argument("Помилка: радіус має бути більший за 0!");

	this->radius = radius;
	cout << "Конструктор Circle" << endl;
}

Circle::~Circle() {
	cout << "Деструктор Circle" << endl;
}

double Circle::getRadius() const {
	return  radius;
}

string Circle::getName() const {
	return "Коло";
}

string Circle::getNameNonVirtual() const {
	return "Коло";
}

double Circle::calculateCircumference() const {
	return 2 * PI * radius;
}

double Circle::calculateArea() const {
	return 0;
}

double Circle::calculateVolume() const {
	return 0;
}

void Circle::print() const {
	cout << getName() << ":" << endl;
	cout << "Радіус = " << radius << endl;
	cout << "Довжина кола = " << calculateCircumference() << endl;
	cout << "Площа = " << calculateArea() << endl;
	cout << "Об'єм = " << calculateVolume() << endl;
}