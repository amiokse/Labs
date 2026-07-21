#include <iostream>
#define TOUCHDOWN 6
#define FIELD_GOAL 3
#define EXTRA_POINT 1
#define SAFETY 2

int ochki(int pidoru, int xyisosu)
{
	if (pidoru > xyisosu)
	{
		std::cout << "Pidoru" << pidoru << "Xyisosu" << xyisosu << "\n";
		return 0;
	}
	else
	{
		std::cout<< "Xyisosu" << xyisosu << "Pidoru" << pidoru << "\n"; 
		return 0;
	}
}

int main()
{
	int pidoru = 0;
	int xyisosu = 0;

	ochki(pidoru, xyisosu)
	pidoru = pidoru + TOUCHDOWN + EXTRA_POINT;
	xyisosu = xyisosu + TOUCHDOWN + EXTRA_POINT + TOUCHDOWN + EXTRA_POINT;
	std::cout << "Ochki 1 raynd: " << ochki(pidoru, xyisosu) << "\n";

	ochki(pidoru, xyisosu);
	pidoru = pidoru + TOUCHDOWN + EXTRA_POINT;
	xyisosu = xyisosu + TOUCHDOWN + EXTRA_POINT + EXTRA_POINT;
	std::cout << "Ochki 2 raynd: " << ochki(pidoru, xyisosu) << "\n";

	ochki(pidoru, xyisosu);
	pidoru = pidoru + TOUCHDOWN + EXTRA_POINT;
	std::cout << "Ochki 2 raynd: " << ochki(pidoru, xyisosu) << "\n";

	std::cout << "Ochki: " << ochki(pidoru, xyisosu);

	return 0;
}