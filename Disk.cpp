#include "Disk.h"
using namespace std;

Disk::Disk(double radius) : Circle(radius) {
	cout << "Конструктор Disk" << endl;
}

Disk::~Disk() {
	cout << "Деструктор Disk" << endl;
}

string Disk::getName() const {
	return "Круг";
}

double Disk::calculateArea() const {
	return PI * getRadius() * getRadius();
}
