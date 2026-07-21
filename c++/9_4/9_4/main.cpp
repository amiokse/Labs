#include "9_4_Car.hpp"

int main()
{
	std::string x;
	std::string y;
	int z;

	std::cout << "Введите данные в первую машину: Марка?\n";
	std::cin >> x;
	std::cout << "Модель?\n";
	std::cin >> y;
	std::cout << "Год выпуска?\n";
	std::cin >> z;

	std::cout << "Ваши данные: ";
	Car car1(x,y,z);

	car1.displayInfo();
	std::cout << "\n";

	std::string q;
	std::string w;
	int e;

	std::cout << "Введите данные в вторую машину: Марка?\n";
	std::cin >> q;
	std::cout << "Модель?\n";
	std::cin >> w;
	std::cout << "Год выпуска?\n";
	std::cin >> e;

	Car car2(q, w, e);
	car2.displayInfo();

	return 0;
}
