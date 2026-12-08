#pragma once
#include <string>
#include <iostream>

using namespace std;

class Square
{
private:
	double side;

public:
	Square(double side);
	virtual ~Square();

	double getSide() const;

	virtual double calculatePerimeter() const;
	virtual double calculateArea() const;
	virtual double calculateVolume() const;
};

