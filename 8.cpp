#define NOMINMAX
#include <iostream>
#include <chrono>
#include <string>
#include <windows.h>
#include "Functionsig.h"
#include "8fct.h"
#include <thread>
#include <limits>
#include <cstdlib>
#include <ctime>
using std::string;
int main() {
	using namespace std::chrono_literals;
	HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
	CONSOLE_SCREEN_BUFFER_INFO csbi;
	if (!GetConsoleScreenBufferInfo(hConsole, &csbi)) {
		std::cerr << "Не удалось получить текущие атрибуты консоли." << std::endl;
		return 1;
	}
	WORD originalAttributes = csbi.wAttributes;
	setlocale(LC_ALL, "");
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);
	int num_of_q;
	std::cout << "Введите номер задания: ";
	std::cin >> num_of_q;
	if (num_of_q == 1) {
		
	}
	else if (num_of_q == 2) {
		int stoyanka;
		std::cout << "Введите продолжительность стоянки в минутах: ";
		std::cin >> stoyanka;
		std::cout << "К оплате: " << stoimost_parkovki(oplata_chasi(stoyanka));

	}
	else if (num_of_q == 3) {
		std::cout << "Введите статус блокировки аккаунта (1 - заблокирован, 0 - не заблокирован): ";
		bool blokirovka;
		std::cin >> blokirovka;
		std::cout << "Введите возраст (от 0 до 120 лет): ";
		int vozrast;
		std::cin >> vozrast;
		std::cout << "Введите имеется ли билет (1 - имеется, 0 - не имеется): ";
		bool bilet;
		std::cin >> bilet;
		std::cout << "Доступ к мероприятию: " << sigmaboy(requirments_lol(blokirovka, bilet, vozrast));
	}
	clr('n');
	return 0;
}