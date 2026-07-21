#include <iostream>

int main()
{
	char name[30];
	char fami[30];

	std::cout << "Введите свое имя: ";
	std::cin >> name;

	std::cout << "Введите фамилию: ";
	std::cin >> fami;

	std::cout << "Добро пожаловать " << fami<<" "<< name << "!";

	return 0;
 }