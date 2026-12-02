#ifndef MAGNETIC_FIELD_H
#define MAGNETIC_FIELD_H

#include "Field.h"
#include <iostream>

class Magnetic_Field : public Field
{
	private:
		double B_calc;

	public:
		Magnetic_Field();
		Magnetic_Field(double x, double y, double z);
		Magnetic_Field(const Magnetic_Field &other);

		double getx();
		double gety();
		double getz();
		void setx(double x);
		void sety(double y);
		void setz(double z);

		double calculateMagnitude();
		void calculateUnitVector();

		void calculateField(double Q, double r);
		double getCalculatedField();

		Magnetic_Field operator+(const Magnetic_Field &rhs);
		friend std::ostream& operator<<(std::ostream &os, const Magnetic_Field &ef);
};

#endif
