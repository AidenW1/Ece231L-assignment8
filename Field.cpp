#include "Field.h"
#include <iostream>

Field::Field()
{
	value = new double[3];
	value[0] = 0;
	value[1] = 0;
	value[2] = 0;
}

Field::Field(double x, double y, double z)
{
	value = new double[3];
	value[0] = x;
	value[1] = y;
	value[2] = z;

}

Field::Field(const Field &other)
{
	value = new double[3];
	value[0] = other.value[0];
	value[1] = other.value[1];
	value[2] = other.value[2];
}

Field& Field::operator=(const Field &other)
{
	value[0] = other.value[0];
	value[1] = other.value[1];
	value[2] = other.value[2];

	return *this;
}

Field::~Field()
{
	delete[] value;
}

void Field::printMagnitude()
{
	std::cout<< "x: " << value[0] << " y: " << value[1] << " z: " << value[2] << std::endl;
}



