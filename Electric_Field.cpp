


#include "Electric_Field.h"
#include <cmath>
#include <iostream>

const double EPS0 = 8.854e-12;

//creating arrays and assigning values pretty standar methods
Electric_Field::Electric_Field() : Field()
{
	E_calc = 0;
}

Electric_Field::Electric_Field(double x, double y, double z) : Field(x, y, z)
{
	E_calc = 0;
}

Electric_Field::Electric_Field(const Electric_Field &other) : Field(other)
{
	E_calc = other.E_calc;
}
//bog ass standard getters and setters just oject programming stuff
double Electric_Field::getx(){return value[0];}
double Electric_Field::gety(){return value[1];}
double Electric_Field::getz(){return value[2];}


void Electric_Field::setx(double x){value[0] = x;}
void Electric_Field::sety(double y){value[1] = y;}
void Electric_Field::setz(double z){value[2] = z;}


//math
double Electric_Field::calculateMagnitude()
{
	double magnitude = 0;
	magnitude = sqrt(((value[0]*value[0]) + (value[1]*value[1]) + (value[2]*value[2])));
	return magnitude;
}

//more math
double Electric_Field::calculateInnerProduct()
{
	double product = calculateMagnitude();
	return product * product;
}

void Electric_Field::calculateField(double Q, double r)
{
	E_calc = Q / (4 * M_PI * r * r * EPS0);
}

double Electric_Field::getCalculatedField()
{
	return E_calc;
}

Electric_Field Electric_Field::operator+(const Electric_Field &rhs)
{
	return Electric_Field(value[0] + rhs.value[0], value[1] + rhs.value[1], value[2] + rhs.value[2]);
}

std::ostream& operator<<(std::ostream &os, const Electric_Field &ef)
{
	os << "(" << ef.value[0] << ", " << ef.value[1] << ", " << ef.value[2] << ")";
	return os;
}
