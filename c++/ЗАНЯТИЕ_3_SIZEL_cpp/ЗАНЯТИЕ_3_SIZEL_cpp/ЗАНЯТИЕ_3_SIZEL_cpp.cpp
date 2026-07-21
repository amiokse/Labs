#include <iostream>

int main()
{
	std::cout << "Razmer celogo chisla:\t\t";
	std::cout << sizeof(int) << "bytes.\n";
	std::cout << "Razmer corotcogo celogo chisla:\t";
	std::cout << sizeof(short) << "bytes.\n";
	std::cout << "Razmer dlinnogo celogo chisla:\t\t";
	std::cout << sizeof(long) << "bytes.\n";
	std::cout << "Razmer simvola:\t\t";
	std::cout << sizeof(char) << "bytes.\n";
	std::cout << "Razmer logicheskogo chisla:\t\t";
	std::cout << sizeof(bool) << "bytes.\n";
	std::cout << "Razmer ne celogo chisla:\t\t";
	std::cout << sizeof(float) << "bytes.\n";
	std::cout << "Razmer ne celogo chisla(bolshe pamiati)\t";
	std::cout << sizeof(double) << "bytes.\n";
	std::cout << "Razmer dlinnogo chisla.\t";
	std::cout << sizeof(long long int) << "bytes.\n";

	return 0;
}