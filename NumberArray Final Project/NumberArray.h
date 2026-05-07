w#ifndef NUMBERARRAY_H
#define NUMBERARRAY_H

class NumberArray
{
private: 
	int size;
	double* data;
	static const int MAX_SIZE = 10;
public:
	NumberArray(int size = MAX_SIZE);
	~NumberArray();
	NumberArray(const NumberArray& other);
	NumberArray& operator=(const NumberArray& other);
	void setNumber(int index, double value);
	double getNumber(int index) const;
	double getMin() const;
	double getMax() const;
	double getAverage() const;
	void print() const;
	int getSize() const;
};
#endif
