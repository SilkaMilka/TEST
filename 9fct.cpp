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

//ЗАДАНИЕ 1
void transfer(int& first_balance, int& second_balance, int tran_sum) {
	if (tran_sum <= first_balance) {
		first_balance -= tran_sum;
		second_balance += tran_sum;
		clr('g');
		std::cout << "Перевод выполнен успешно!" << std::endl;
		clr('n');
		std::cout << "Баланс первого счета: -" << tran_sum << std::endl;
		std::cout << "Баланс второго счета: +" << tran_sum << std::endl;
	}
	else {
		clr('r');
		std::cout << "Перевод отклонён!" << std::endl;
		clr('n');
		std::cout << "На первом счете недостаточно средств для перевода на второй счет" << std::endl;
		std::cout << "Баланс первого счета: -0" << std::endl;
		std::cout << "Баланс второго счета: +0" << std::endl;
	}
}
//ЗАДАНИЕ 2
void card_of_client(const std::string& name, const std::string& city, std::string number) {
	setlocale(LC_ALL, " ");
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);
	clr('y');
	std::cout << std::endl;
	std::cout << std::setw(25) << std::left << "Имя клиента: " << name << std::endl;
	std::cout << std::setw(25) << std::left << "Город клиента: " << city << std::endl;
	std::cout << std::setw(25) << std::left << "Номер телефона клиента: " << number;
	std::cout << std::endl;
	clr('n');
}
//ЗАДАНИЕ 3
std::string code_validator(std::string codes[], int num_of_code) {
	bool first_2_letters;
	int correct_numbers = 0;
	first_2_letters = (isupper(codes[num_of_code][0]) && isupper(codes[num_of_code][1])) ? true : false;
	if (first_2_letters == true) {
		for (int i = 2; i < codes->size(); i++) {
			correct_numbers += (isdigit(codes[num_of_code][i])) ? 1 : 0;
		}
	}
	if (first_2_letters == true && correct_numbers == codes->size() - 2) {
		return "true";
	}
	else {
		return "false";
	}
}
int number_of_numbers(std::string codes[], int num_of_code) {
	int numbers = 0;
	for (int i = 0; i < codes->size(); i++) {
		numbers += (isdigit(codes[num_of_code][i])) ? 1 : 0;
	}
	return numbers;
}
//ЗАДАНИЕ 4
int price_of_product(int& kol_vo, int& price) {
	return kol_vo * price;
}
double price_of_product(double& kol_vo, double& price) {
	return kol_vo * price;
}
//ЗАДАНИЕ 5
int dmg_calculator(int& dmg) {
	return dmg * 2;
}
int dmg_calculator(int& dmg, int& bust_dmg) {
	return (dmg * 2) + bust_dmg;
}
//ЗАДАНИЕ 6
int num_of_null_elements(int arr[], const int& elements) {
	int num_of_null = 0;
	for (int i = 0; i < elements; i++) {
		if (arr[i] == 0) {
			num_of_null++;
		}
	}
	return num_of_null;
}
int sum_of_not_null_elements(int arr[], const int& elements) {
	int sum_of_not_null = 0;
	for (int i = 0; i < elements; i++) {
		if (arr[i] == 0) {

		}
		else {
			sum_of_not_null += arr[i];
		}
	}
	return sum_of_not_null;
}
int max_number_of_array(int arr[], const int& elements) {
	int max_number = -10000;
	for (int i = 0; i < elements; i++) {
		if (arr[i] > max_number) {
			max_number = arr[i];
		}
	}
	return max_number;
}
//ЗАДАНИЕ 7