#include <iostream>

int main()
{
	char x;
	std::cout << "Введите свою оценку (ABCDF_EG): ";
	std::cin >> x;

	switch (x)
	{
    	case 'A':
			std::cout << "Красавчик!";
			break;

		case 'B':
			std::cout << "Отлично!";
			break;

		case 'C':
			std::cout << "Хорошо.";
			break;

		case 'D':
			std::cout << "Нармас.";
			break;

		case 'F':
			std::cout << "Плохо.";
			break;

		case 'E':
			std::cout << "Ужасно!";
			break;

		case 'G':
			std::cout << "Кошмар...";
			break;
	}
	return 0;
}