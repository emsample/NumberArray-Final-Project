#ifndef NUMBERARRAY_H
#define NUMBERARRAY_H

template <typename T>
class NumberArray
{
private: 
	int size;
	double* data;
	static const int MAX_SIZE = 10;
public:
	NumberArray(int size = MAX_SIZE);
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
	~NumberArray();
	NumberArray::~NumberArray()
	{
		delete[] data;
		cout << "Destructor called" << endl;
	}
	NumberArray(const NumberArray<T>& other);
	NumberArray::NumberArray(const NumberArray& other)
	{
		size = other.size;
		data = new double[size];
		for (int i = 0; i < size; i++)
		{
			data[i] = other.data[i];
		}
	}
	NumberArray<T>& operator=(const NumberArray<T>& other);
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
	void setNumber(int index, T value);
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
	double getNumber(int index) const;

	double getMin() const;
	double getMax() const;
	double getAverage() const;
	void print() const;
	int getSize() const;
};
#endif
