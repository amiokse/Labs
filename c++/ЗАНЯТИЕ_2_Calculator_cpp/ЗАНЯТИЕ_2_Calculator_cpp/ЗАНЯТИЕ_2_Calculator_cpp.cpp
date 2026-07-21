#include <iostream>

int add(int x, int y)
{
	//Суммирует числа x,y
	std::cout << "Zagryzka...\n";
	return (x + y);
}

int main()
{
	std::cout << "Poschitai 10+5?\n";
	std::cout << "Otvet: " << add(10, 5) << "\n\n";
	std::cout << "Poschitai 30+9?\n";
	std::cout << "Otvet: " << add(30, 9) << "\n\n";
	return 0;
}