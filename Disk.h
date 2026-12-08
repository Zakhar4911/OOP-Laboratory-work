#pragma once
#include "Circle.h";

class Disk : public Circle
{
public:
	Disk(double radius);
	~Disk();

	string getName() const;
	double calculateArea() const;
};

