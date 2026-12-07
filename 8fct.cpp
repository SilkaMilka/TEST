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
	return blokirovka == false && bilet == true && vozrast >= 18;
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
	return percent >= 60;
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
	return price >= 5000 || (price >= 2000 && subscribe == true);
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
//ЗАДАНИЕ 9
int zarplata(int chas, int stavk) {
	return chas * stavk;
}
double prem(int chas, double zp) {
	if (chas > 160) {
		return zp * 0.1;
	}
	else {
		return 0;
	}
}
double uder(double zp, double prem) {
	return (zp + prem) * 0.13;
}
double raschet(double zp, double prem, double uder) {
	return (zp + prem) - uder;
}
//ЗАДАНИЕ 10
bool prostoe(int chislo) {
	if (chislo == 1 || chislo == 0) {
		return false;
	}
	for (int i = 2; i <= sqrt(chislo); i++) {
		if (chislo % i == 0) {
			return false;
		}
	}
	return true;
}
//ЗАДАНИЕ 11
bool propis(std::string password) {
	for (int i = 0; i < password.size(); i++) {
		if (isupper(password[i])) {
			return true;
		}
	}
	return false;
}
bool stroch(std::string password) {
	for (int i = 0; i < password.size(); i++) {
		if (!isupper(password[i])) {
			return true;
		}
	}
	return false;
}
bool cifra(std::string password) {
	for (int i = 0; i < password.max_size(); i++) {
		if (isdigit(password[i])) {
			return true;
		}
	}
	return false;
}
int trebovania(bool first, bool second, bool third, int size) {
	int kol_vo = 0;
	if (size >= 8) {
		kol_vo++;
	}
	if (first == true) {
		kol_vo++;
	}
	if (second == true) {
		kol_vo++;
	}
	if (third == true) {
		kol_vo++;
	}
	return kol_vo;
}
bool vse(bool first, bool second, bool third, int size) {
	return size >= 8 && first && second && third;
}
//ЗАДАНИЕ 12
int factorial(int chislo) {
	if (chislo <= 1) {
		return 1;
	}
	return chislo * factorial(chislo - 1);
}