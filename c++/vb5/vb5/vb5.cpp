#include <iostream>

int clc1(int a, int b ) { return a + b; }
int clc2(int a, int b ) { return a - b; }
int clc3(int a, int b ) { return a * b; }
int clc4(int a, int b ) { return a / b; }

int main()
{
	int a, b;
	char c;

	std::cout << "Введіть два цілих значення: ";
	std::cin >> a >> b;

	std::cout << "Виберіть дію (+, -, *, /): ";
	std::cin >> c;

	int vidpovid = 0;

	switch (c)
	{
	 case '+': vidpovid = clc1(a, b); break;
	 case '-': vidpovid = clc2(a, b); break;
	 case '*': vidpovid = clc3(a, b); break;
	 case '/': vidpovid = clc4(a, b); break;
	}

	std::cout << "Відповідь: " << vidpovid;

	return 0;
}