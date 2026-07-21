#include <iostream>

int main()
{
	unsigned short int x_1 = 5, x_2 = 10;
	unsigned short int  *p_y = &x_1;

	std::cout << "x_1: " << x_1 << "\n";
	std::cout << "x_2: " << x_2 << "\n";
	std::cout << "&x_1: "<< &x_1 << "\n";
	std::cout << "&x_2: " << &x_2 << "\n";
	std::cout << "p_y: " << p_y << "\n";
	std::cout << "*p_y: " << *p_y << "\n\n";

	int per = x_2 * *p_y;
	std::cout << "Перемножение *p_y, x_2: " << per << "\n";


	*p_y = 100;

	std::cout << "x_1: " << x_1 << "\n";
	std::cout << "x_2: " << x_2 << "\n";
	std::cout << "&x_1: " << &x_1 << "\n";
	std::cout << "&x_2: " << &x_2 << "\n";
	std::cout << "p_y: " << p_y << "\n";
	std::cout << "*p_y: " << *p_y << "\n";

	int per_2 = *p_y * x_2;
	std::cout << "Перемножение *p_y, x_2: " << per_2 << "\n";

	return 0;
}