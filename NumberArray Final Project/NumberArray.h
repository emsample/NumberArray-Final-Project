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
	
	T getMin() const;
	T getMax() const;
	T getAverage() const;
	T getSize() const;
	void print() const;
};
#endif
