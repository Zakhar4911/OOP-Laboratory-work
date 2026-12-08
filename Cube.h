#pragma once
#include "Square.h"


class Cube : public Square
{
public:
	Cube(double side);
	~Cube();

	double calculateVolume() const;
};

