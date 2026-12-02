#ifndef FIELD_H
#define FIELD_H

class Field
{
	protected:
		double *value;

	public:
		Field();
		Field(double x, double y, double z);
		Field(const Field &other);
		Field& operator=(const Field &other);
		virtual ~Field();
		void printMagnitude();
};

#endif
