#include <iostream>

int perevod(int celsia)
{
	int farengent;
	farengent = ((celsia * 9) / 5 + 32);
	return farengent;
}

int main()
{
	int celsia;
	std::cout << "Введите температуру по Цельсию: ";
	std::cin >> celsia;
	celsia = perevod(celsia);
	std::cout << "Перевод по Цельсию в температур по Фаренгейта: " << celsia << "\n";

	return 0;
}