#include <iostream>

int main()
{
	int q = 1;
	for(int x = 1; x < 100; x++)
	{
		if (x % 16 == 0)
			std::cout << x << "\n";
		
	}
	return 0;
}