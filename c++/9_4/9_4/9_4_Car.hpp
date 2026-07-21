#include <iostream>
#include <string>

class Car
{
private:
	std::string marca;
	std::string model;
	int god;

public:
	Car(std::string marca, std::string model, int god);
	void displayInfo();

};