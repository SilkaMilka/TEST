#define NOMINMAX
#include <iomanip>
#include <iostream>
#include <chrono>
#include <string>
#include <windows.h>
#include "Functionsig.h"
#include <thread>
#include <limits>
#include <cstdlib>
#include <ctime>

// ЗАДАНИЕ 1
int oplata_chasi(int a) {
	if (a == 0) {
		return 0;
	}else {
		return (a + 59) / 60;
	}
	
}

int stoimost_parkovki(int b) {
	return b * 80;
}
// ЗАДАНИЕ 2
double skidkalol(double stoimost, double skidka) {
	return stoimost * (skidka / 100);
}
double stoimostposle(double skidka, double nachalstoimost) {
	return nachalstoimost - skidka;
}
// ЗАДАНИЕ 3

bool requirments_lol(bool blokirovka, bool bilet, int vozrast) {
	if (blokirovka == true) {
		return 0;
	}
	else {
		if (vozrast < 18) {
			return 0;
		}
		else {
			if (bilet == false) {
				return 0;
			}
			else {
				return 1;
			}
		}
	}
}

// ЗАДАНИЕ 4

void receipt(std::string name, int price, int quan) {
	setlocale(LC_ALL, " ");
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);
	std::cout << "========================================" << std::endl
			  << "               TECH STORE               " << std::endl
			  << "========================================" << std::endl << std::setw(25) << std::left
			  << "Товар:" << name << std::endl << std::setw(25) << std::left
			  << "Цена за шт.:" << price << " руб." << std::endl << std::setw(25) << std::left
			  << "Количество:" << quan << " шт." << std::endl
			  << "----------------------------------------" << std::endl << std::setw(25) << std::left
			  << "ИТОГО К ОПЛАТЕ:" << price * quan << " руб." << std::endl
			  << "========================================" << std::endl
			  << "          Спасибо за покупку!           " << std::endl
			  << "========================================";
}

// ЗАДАНИЕ 5
std::string logins(std::string n, std::string ln, std::string yr) {
	n = n.substr(0, 2);
	std::string login = n + "_" + ln + yr;
	return login;
}
//ЗАДАНИЕ 6
std::string classification_of_product(int price, int quantity) {
	if (quantity >= 20) {
		return "Оптовый заказ";
	}
	else {
		if ((price * quantity) >= 10000) {
			return "Крупный заказ";
		}
		else {
			return "Обычный заказ";
		}
	}
}
//ЗАДАНИЕ 7
double percent_of_test(double questions, double right) {
	return (right / questions) * 100;
}
bool fact_of_passing(double percent) {
	if (percent >= 60) {
		return true;
	}
}

std::string test_passed_or_no(double percent) {
	if (percent < 60) {
		return "Не зачтено";
	}
	else if (percent >= 60 && percent < 90) {
		return "Зачтено";
	}
	else {
		return "Отлично!";
	}
}
//ЗАДАНИЕ 8
bool free_devilery(bool subscribe, int price) {
	if (price >= 5000) {
		return true;
	}
	else if (price >= 2000 && subscribe == true) {
		return true;
	}
	else {
		return false;
	}
}
int delivery_price(bool fd, int price, int kilometrs) {
	if (fd == true) {
		return 0;
	}
	else {
		int result = 125;
		for (int i = 0; i < kilometrs; i++) {
			result += 20;
		}
		return result;
	}
}
int finale_price_of_all(int price, int delivery_price) {
	return price + delivery_price;
}