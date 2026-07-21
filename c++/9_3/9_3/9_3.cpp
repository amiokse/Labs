#include <iostream>
#include <string>
class BankAccount
{
public:
	BankAccount(std::string owner, int balance) : owner(owner), balance(balance) {}

	void pShta(int tranzakcia)
	{
		balance = balance + tranzakcia;
	}

	void yShta(int tranzakcia)
	{
		if (balance >= tranzakcia)
		{
			 balance = balance - tranzakcia;
		}
		else {
			std::cout << "На карте не достаточно средств.";
		}
	}

	void balance2()
	{
		std::cout << "Ваш баланс сейчас: " << balance;
	}

private:
	int balance;
	std::string owner;
};

int main()
{
	int x;
	std::string z;

	std::cout << "Введите свое имя: ";
	std::cin >> z;
	std::cout << "Введите баланс: ";
	std::cin >> x;

	char e;
	std::cout << "Введите дальнейшее дейсвия:\nq-добавить денег на счет.\nw-снять деньги.\n";
	std::cin >> e;

	BankAccount chet(z, x);

	int izmemeniia;
	switch (e)
	{
	case 'q':
			std::cout << "Введите сумму пополнения: ";
			std::cin>> izmemeniia;
			chet.pShta(izmemeniia);
			break;

	case 'w':
		std::cout << "Введите сумму снятия: ";
		std::cin >> izmemeniia;
		chet.yShta(izmemeniia);
			break;

	default:
		std::cout << "Неверный ввод.\n";
	}

	chet.balance2();

	return 0;
}