#include "9_4_Car.hpp"

Car::Car(std::string b, std::string m, int y) : marca(b), model(m), god(y) {}

void Car::displayInfo()
{
	std::cout << "Марка: " << marca << ".\n" << "Модель машины: " << model << ".\n"<< "Год выпуска: " << god << ".\n";
}