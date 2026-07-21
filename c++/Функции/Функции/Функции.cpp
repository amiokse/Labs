#include <iostream>

int qwe(int, int, int);

int main()
{
	std::cout << "Введите 3 числа:";
	int q, w, e;
	std::cin >> q >> w >> e;
			
	int max = qwe(q, w, e);
	std::cout << "Максимальное число:" << max << std::endl;

	return 0;
}

int qwe(int x, int y, int z)
{
	int max = x;
	if (y>max)
	{
		max = y;
	}
	if(z>max)
	{
	    max = z;
	} 
	return max;
}