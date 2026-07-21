#include <iostream>

class Priamoygolnik
{
public:

	Priamoygolnik(int dlina, int shirina)
		:dlina(dlina), shirina(shirina) {}
	~Priamoygolnik()
	{
		std::cout << "\nОбъекты были удалены.";
	}

	int s(int dlina, int shirina)
	{
		return dlina * shirina;
	}
	void vS()
	{
		std::cout << "Результат S: " << dlina * shirina<<".";
	}

	int p(int dlina, int shirina)
	{
		return 2 * (dlina + shirina);
	}
	void vp() 
	{
		std::cout << "Результат P: " << 2 * (dlina + shirina) << ".";
	}

private:
	int dlina, shirina;
};

int main()
{
	int x, y;
	char z;


	std::cout << "Что хотите вычислить?(S,P): \n";
	std::cin >> z;

	std::cout << "Введите длину: \n";
	std::cin >> x;
	std::cout << "Введите ширину: \n";
	std::cin >> y;

	Priamoygolnik Beckt(x, y);
	

	switch (z)
	{
	case 'S':
		Beckt.s(x, y);
		Beckt.vS();
		break;

	case 'P':
		Beckt.p(x, y);
		Beckt.vp();
		break;
	}

	return 0;
}