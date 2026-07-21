#include <iostream>

class SimpleCat
{
public:
	SimpleCat();

	~SimpleCat();

private:
	int itsAge;
};

SimpleCat::SimpleCat()
{
	std::cout << "Коструктор\n";
	itsAge = 1;
}

SimpleCat::~SimpleCat()
{
	std::cout << "Деструктор\n";
}

int main()
{
	std::cout << "SimpleCat Fric...\n";
	SimpleCat Fric;

	std::cout << "SimpleCat* pXyi = new SimpleCat...\n";
	SimpleCat* pXyi = new SimpleCat;

	std::cout << "delete pXyi...\n";
	delete pXyi;

	std::cout << "SimpleCat Spooky.\n";
	SimpleCat Spooky;

	std::cout << "Выход с майн Fric удаляется\n";
	return 0;
}