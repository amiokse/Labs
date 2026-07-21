#include <iostream>

int main()
{
	int ball;
	std::cout << "Введите свой балл от 1 до 100: "; std::cin >> ball;
	 


	if (ball>=0 && ball<=100)
	{
		if (ball >= 60)
		{
			std::cout << "Ты прошел тест!";
			return 0;
		}
		if (ball < 60)
		{
			std::cout << "Ты не прошел тест.";
		}
		
	}
	else
		std::cout << "Неверное число!";
	return 0; 
}