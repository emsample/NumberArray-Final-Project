#ifndef NUMBERARRAY_H
#define NUMBERARRAY_H
#include <stdexcept>
template <typename T>
class NumberArray
{
private: 
	int size;
	double* data;
	static const int MAX_SIZE = 10;
public:
	NumberArray(int size = MAX_SIZE)
	{
		if (sizeIn <= 0)
		{
			size = MAX_SIZE;
		}
		else
		{
			size = sizeIn;
		}
		data = new T[size];
		for (int i = 0; i < size; i++)
		{
			data[i] = 0.0;
		}
	}
	~NumberArray()
	{
		delete[] data;
		cout << "Destructor called" << endl;
	}
	NumberArray(const NumberArray<T>& other)
	{
		size = other.size;
		data = new T[size];
		for (int i = 0; i < size; i++)
		{
			data[i] = other.data[i];
		}
	}
	NumberArray<T>& operator=(const NumberArray<T>& other)
	{
		if (this == &other)
		{
			return *this;
		}
		delete[] data;
		size = other.size;
		data = new T[size];
		for (int i = 0; i < size; i++)
		{
			data[i] = other.data[i];
		}
		return *this;
	}
	void setNumber(int index, T value)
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
	T getNumber(int index) const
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
	T getMin() const
	{
		if (size <= 0)
		{
			return 0.0;
		}
		T min = data[0];
		for (int i = 1; i < size; i++)
		{
			if (data[i] < min)
			{
				min = data[i];
			}
		}
		return min;
	}
	T getMax() const
	{
		if (size <= 0)
		{
			return 0.0;
		}
		T max = data[0];
		for (int i = 1; i < size; i++)
		{
			if (data[i] > max)
			{
				max = data[i];
			}
		}
		return max;
	}
	T getAverage() const
	{
		if (size <= 0)
		{
			return 0.0;
		}
		T sum = 0.0;
		for (int i = 0; i < size; i++)
		{
			sum += data[i];
		}
		return sum / size;

	}
	T getSize() const
	{
		return size;
	}
	void print() const
	{
		cout << "Array: | ";
		for (int i = 0; i < size; i++)
		{
			cout << data[i] << " | ";
		}
		cout << endl;
	}
};
#endif
