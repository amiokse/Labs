#include <iostream>

class SimpleCat
{
public:
	SimpleCat() {
		god = 2;
		std::cout << "Выводиться конструктор...\n";
	}
	~SimpleCat(){ std::cout << "Выводиться деструктор...\n"; }
	int GetGod() const { return god; }
	void SetGod(int newgod) {
		god = newgod;
	}
private:
	int god;
};

int main()
{
	std::cout << "SimpleCat* Xyita = new SimpleCat\n";
	SimpleCat* Xyita = new SimpleCat;
	std::cout << "Xyita: " << (*Xyita).GetGod() << std::endl;

	std::cout << "Xyita->SetGod(100)\n";
	(*Xyita).SetGod(100);

	std::cout << "Xyita: " << Xyita->GetGod() << std::endl;
	std::cout << "delete Xyita;\n";
	delete Xyita;
	
	std::cout << "SimpleCat Xyita2;\n";
	SimpleCat Xyita2;
	std::cout << "Xyita2.SetGod(5);\n";
	Xyita2.SetGod(5);

	std::cout << "Xyita2.GetGod(): " << Xyita2.GetGod() << std::endl;

	return 0;
}