#include <iostream>

int average(int x,int y)
{
	int q;
	q = (x + y) / 2;
	return q;
}
long int average(long int x, long int y)
{
	long int w;
	w= (x + y) / 2;
	return w;
}
double average(double x, double y)
{
	double e;
	e= (x + y) / 2;
	return e;
}

int main()
{
	int q;
	q = average(30, 1000);
	std::cout << "int 30, 1000= " << q << "\n";

	long int w;
	w = average(8900, 45500);
	std::cout << "long int 8900, 45500= " << w << "\n";

	double e;
	e = average(89.00, 455.01);
	std::cout << "double 89.00, 455.01= " << e << "\n";

	return 0;
}