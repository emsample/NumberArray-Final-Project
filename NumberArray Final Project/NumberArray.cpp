#include <iostream>
#include "NumberArray.h"
using namespace std;
NumberArray::NumberArray(int sizeIn)
{
	if (sizeIn <= 0)
	{
		size = MAX_SIZE;
	}
	else
	{
		size = sizeIn;
	}
	data = new double[size];
	for (int i = 0; i < size; i++)
	{
		data[i] = 0.0;
	}
}
NumberArray::~NumberArray()
{
	delete[] data;
	cout << "Destructor called" << endl;
}
NumberArray::NumberArray(const NumberArray& other)
{
	size = other.size;
	data = new double[size];
	for (int i = 0; i < size; i++)
	{
		data[i] = other.data[i];
	}
}
NumberArray& NumberArray::operator=(const NumberArray& other)
{
	if (this == &other)
	{
		return *this;
	}
	delete[] data;
	size = other.size;
	data = new double[size];
	for (int i = 0; i < size; i++)
	{
		data[i] = other.data[i];
	}
	return *this;
}
void NumberArray::setNumber(int index, double value)
{
	if (index >= 0 && index < size)
	{
		data[index] = value;
	}
	else
	{
		cout << "Out of bounds error" << endl;
	}
}
double NumberArray::getNumber(int index) const
{
	static double defaultValue = 0.0;
	if (index >= 0 && index < size)
	{
		return data[index];
	}
	else
	{
		cout << "Out of bounds error" << endl;
		return defaultValue;
	}
}
double NumberArray::getMin() const
{
	if (size <= 0)
	{
		return 0.0;
	}
	double min = data[0];
	for (int i = 1; i < size; i++)
	{
		if (data[i] < min)
		{
			min = data[i];
		}
	}
	return min;
}
double NumberArray::getMax() const
{
	if (size <= 0)
	{
		return 0.0;
	}
	double max = data[0];
	for (int i = 1; i < size; i++)
	{
		if (data[i] > max)
		{
			max = data[i];
		}
	}
	return max;
}
double NumberArray::getAverage() const
{
	if (size <= 0)
	{
		return 0.0;
	}
	double sum = 0.0;
	for (int i = 0; i < size; i++)
	{
		sum += data[i];
	}
	return sum / size;

}
void NumberArray::print() const
{
	cout << "Array: | ";
	for (int i = 0; i < size; i++)
	{
		cout << data[i] << " | ";
	}
	cout << endl;
}
int NumberArray::getSize() const
{
	return size;
}