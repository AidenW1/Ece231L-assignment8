#ifndef ELECTRIC_FIELD_H
#define ELECTRIC_FIELD_H

#include "Field.h"
#include <iostream>

class Electric_Field : public Field
{
	private:
		double E_calc;

	public:
		Electric_Field();
		Electric_Field(double x, double y, double z);
		Electric_Field(const Electric_Field &other);

		double getx();
		double gety();
		double getz();
		void setx(double x);
		void sety(double y);
		void setz(double z);

		double calculateMagnitude();
		double calculateInnerProduct();

		void calculateField(double Q, double r);
		double getCalculatedField();

		Electric_Field operator+(const Electric_Field &rhs);
		friend std::ostream& operator<<(std::ostream &os, const Electric_Field &ef);
};

#endif
