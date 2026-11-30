#define NOMINMAX
#include <iostream>
#include <chrono>
#include <string>
#include <windows.h>
#include "Functionsig.h"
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

	}
	clr('n');
	return 0;
}