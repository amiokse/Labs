#include <iostream>
#include <string>

class Car
{
public:

	Car(std::string marca, int godVipuska, int probeg)
		:marca(marca), godVipuska(godVipuska), probeg(probeg) {}

	void vivid()
	{
		std::cout << "Ввденные данные: \n";
		std::cout << "\nМарка машины: " << marca << "\nГод создания: " << godVipuska << "\nПробег: " << probeg;
	}

private:

	std::string marca;
	int godVipuska;
	int probeg;

};

int main()
{
	std::string x;
	int y, z;

	std::cout << "Введите данные:\n";

	std::cout << "Введите марку машины:\n ";
	std::cin >> x;

	std::cout << "Введите год выпуска:\n ";
	std::cin >> y;

	std::cout << "Введите пробег:\n ";
	std::cin >> z;

	Car myCar(x, y, z);
	myCar.vivid();

	return 0;
}