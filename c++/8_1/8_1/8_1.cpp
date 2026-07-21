#include <iostream>

class Velosiped
{
public:
	int getSpeed();
	void setSpeed(int speed);
	void pedal();
	void tormz();

	int getColeso();
	void setColeso(int coleso);

private:
	int speed;
	int coleso;
};

//ЭТО ВСЕ ДЛЯ ПЕРЕМЕННОЙ COLESO!
int  Velosiped::getColeso()
{
	return coleso;
}

void  Velosiped::setColeso(int newColeso)
{
	if (newColeso >= 4)
	{
		coleso = newColeso;
	}
	else {
		std::cout << "У велосипеда не должно быть меньше 4 колес...\n";
	}
}



//ЭТО ВСЕ ДЛЯ ПЕРЕМЕННОЙ SPEED!
int Velosiped::getSpeed()
{
	return speed;
}

void Velosiped::setSpeed(int newSpeed)
{
	if (newSpeed >= 0)
	{
		speed = newSpeed;
	}
}

//Педаль, Газ
void Velosiped::pedal()
{
	setSpeed(speed+1);
		std::cout << "Вы газуете на 1: " << getSpeed() << "\n";
}

void Velosiped::tormz()
{
	setSpeed(speed-1);
		std::cout << "Вы приостановились на 1: " << getSpeed() << "\n";
}

int main()
{
	Velosiped chel1;
	std::cout << "Это объкт chel1:\n";
	chel1.setSpeed(0);
	chel1.pedal();
	chel1.tormz();
	chel1.pedal();
	chel1.pedal();
	chel1.pedal();
	chel1.tormz();
	std::cout << "\n";

	Velosiped chel2;
	std::cout << "Это объкт chel2:\n";
	chel2.setSpeed(5);
	chel2.tormz();
	chel2.tormz();
	chel2.tormz();
	chel2.tormz();
	chel2.tormz();
	chel2.pedal();
	chel2.pedal();
	chel2.pedal();
	std::cout << "\n";

	Velosiped chel3;
	std::cout << "Это объкт chel3:\n";
	chel3.setColeso(3);
	std::cout << "Колес в этом велосипеде: " << chel3.getColeso();
	std::cout << "\n";

	return 0;
}