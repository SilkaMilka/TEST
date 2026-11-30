#include <iostream>
#include <chrono>
#include <thread>
#include <string>
#include <windows.h>

std::string sigmaboy(bool a) {
	if (a == true) {
		return "true";
	}
	else if (a == false) {
		return "false";
	}
	else {
		return "ошибка!!!";
	}
}
std::string igg() {
	return ", ";
}
void clr(char color) {
	HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
	CONSOLE_SCREEN_BUFFER_INFO csbi;
	WORD originalAttributes = (FOREGROUND_RED | FOREGROUND_GREEN | FOREGROUND_BLUE);
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);
	if (color == 'r') {
		SetConsoleTextAttribute(hConsole, FOREGROUND_RED);
	}
	else if (color == 'g') {
		SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN);
	}
	else if (color == 'b') {
		SetConsoleTextAttribute(hConsole, FOREGROUND_BLUE);
	}
	else if (color == 'p') {
		SetConsoleTextAttribute(hConsole, FOREGROUND_BLUE | FOREGROUND_RED);
	}
	else if (color == 'y') {
		SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN | FOREGROUND_RED);
	}
	else if (color == 'n') {
		SetConsoleTextAttribute(hConsole, originalAttributes);
	}
}
void strd(int kol_vo) {
	for (int i = 0; i < kol_vo; i++) {
		std::cout << "\033[A\33[2K\r";
	}
}
void strd(std::string kol_vo) {
	if (kol_vo == "all") {
		std::cout << "\033[2J\033[H";
	}
}
void sleepfor(int seconds) {
	using namespace std::chrono_literals;
	std::this_thread::sleep_for(std::chrono::seconds(seconds));
}