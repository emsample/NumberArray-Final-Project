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
	~NumberArray();
	NumberArray(const NumberArray<T>& other);
	NumberArray<T>& operator=(const NumberArray<T>& other);
	void setNumber(int index, T value);
	double getNumber(int index) const;
	double getMin() const;
	double getMax() const;
	double getAverage() const;
	void print() const;
	int getSize() const;
};
#endif
