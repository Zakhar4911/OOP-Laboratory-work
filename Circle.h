#pragma once
#include <iostream>
#include <string>
using namespace std;

const double PI = 3.14159265358979;

class Circle
{
private:
	double radius;

public:
	Circle(double radius);
	virtual ~Circle();

	double getRadius() const;

	virtual string getName() const;
	virtual double calculateCircumference() const;
	virtual double calculateArea() const;
	virtual double calculateVolume() const;
	virtual void print() const;

	string getNameNonVirtual() const;
};

