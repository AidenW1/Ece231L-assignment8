


#include "Magnetic_Field.h"
#include <cmath>
#include <iostream>

const double MU0 = 4 * M_PI * 1e-7;

//creating arrays and assigning values pretty standar methods
Magnetic_Field::Magnetic_Field() : Field()
{
	B_calc = 0;
}

Magnetic_Field::Magnetic_Field(double x, double y, double z) : Field(x, y, z)
{
	B_calc = 0;
}

Magnetic_Field::Magnetic_Field(const Magnetic_Field &other) : Field(other)
{
	B_calc = other.B_calc;
}
//bog ass standard getters and setters just oject programming stuff
double Magnetic_Field::getx(){return value[0];}
double Magnetic_Field::gety(){return value[1];}
double Magnetic_Field::getz(){return value[2];}


void Magnetic_Field::setx(double x){value[0] = x;}
void Magnetic_Field::sety(double y){value[1] = y;}
void Magnetic_Field::setz(double z){value[2] = z;}


//math
double Magnetic_Field::calculateMagnitude()
{
	double magnitude = 0;
	magnitude = sqrt(((value[0]*value[0]) + (value[1]*value[1]) + (value[2]*value[2])));
	return magnitude;

}
void Magnetic_Field::calculateUnitVector()
{
        double mag = calculateMagnitude();
        if (mag == 0){std::cout << "vector is undefined" << std::endl; return;}
        std::cout << "Unit Vector: (" << value[0] / mag << ", " << value[1] / mag << ", " << value[2] / mag << ")" << std::endl;
}

void Magnetic_Field::calculateField(double I, double r)
{
	B_calc = MU0 * I / (2 * M_PI * r);
}

double Magnetic_Field::getCalculatedField()
{
	return B_calc;
}

Magnetic_Field Magnetic_Field::operator+(const Magnetic_Field &rhs)
{
	return Magnetic_Field(value[0] + rhs.value[0], value[1] + rhs.value[1], value[2] + rhs.value[2]);
}

std::ostream& operator<<(std::ostream &os, const Magnetic_Field &ef)
{
	os << "(" << ef.value[0] << ", " << ef.value[1] << ", " << ef.value[2] << ")";
	return os;
}
