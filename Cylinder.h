#pragma once
#include "Disk.h";

class Cylinder : public Disk
{
private:
	double height;

public:
	Cylinder(double radius, double height);
	~Cylinder();

	string getName() const;
	double calculateVolume() const;
	void print() const;
};

