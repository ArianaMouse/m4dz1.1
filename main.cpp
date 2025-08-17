#include <iostream>

enum class Status { Exit = 0, January, February, March, April, May, June, July, August, September, October, November, December };

int main() {
	setlocale(LC_ALL, "Rus");

	int numberMonth{}; //Номер меяца.

	//Цикл, до ввода 0.
	do {
		std::cout << "Введите число месяца: ";
		std::cin >> numberMonth;

		int status{ static_cast<int>(numberMonth) };

		//Ввывод месяца.
		switch (static_cast<Status>(status))
		{
		case Status::Exit:
			std::cout << "До свидания.\n";
			break;

		case Status::January:
			std::cout << "Январь.\n";
			break;

		case Status::February:
			std::cout << "Февраль.\n";
			break;

		case Status::March:
			std::cout << "Март.\n";
			break;

		case Status::April:
			std::cout << "Апрель.\n";
			break;

		case Status::May:
			std::cout << "Май.\n";
			break;

		case Status::June:
			std::cout << "Июнь.\n";
			break;

		case Status::July:
			std::cout << "Июль.\n";
			break;

		case Status::August:
			std::cout << "Август.\n";
			break;

		case Status::September:
			std::cout << "Сентябрь.\n";
			break;

		case Status::October:
			std::cout << "Октябрь.\n";
			break;

		case Status::November:
			std::cout << "Ноябрь.\n";
			break;

		case Status::December:
			std::cout << "Декабрь.\n";
			break;

		default:
			std::cout << "Введено неверное число!\n";
			break;
		}
	} while (numberMonth != 0);


	return 0;
}