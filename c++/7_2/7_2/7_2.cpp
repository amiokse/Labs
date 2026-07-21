#include <iostream>

int main()
{
	float cel[5];
	cel[0] = 0.1;
	cel[1] = 0.25;
	cel[2] = 0.5;
	cel[3] = 0.75;
	cel[4] = 0.99;

	float massa, g_ves;

	std::cout << "\nВведите свой текущий вес: "; std::cin >> massa;

	std::cout << "\nВведите свой целевой вес: "; std::cin >> g_ves;

	for (int i = 0; i < 5; i++)
	{
		float podprocent = (massa - g_ves) * cel[i];
		std::cout << "Отметка " << i << " : ";
		std::cout << podprocent + g_ves << "\n";
	}
	return 0;
}