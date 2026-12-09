#define NOMINMAX
#include <cassert>
#include <iomanip>
#include <iostream>
#include <chrono>
#include <string>
#include <windows.h>
#include "Functionsig.h"
#include "9fct.h"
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
	setlocale(LC_ALL, " ");
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);
	int num_of_q;
	std::cout << "Введите номер задания: ";
	std::cin >> num_of_q;
	if (num_of_q == 1) {
		//Вводимые данные
		int first_balance, second_balance, transfer_summ;
		std::cout << "Введите начальный баланс первого счета: ";
		std::cin >> first_balance;
		std::cout << "Введите начальный баланс второго счета: ";
		std::cin >> second_balance;
		std::cout << "Введите сумму перевода: ";
		std::cin >> transfer_summ;
		//Вывод начальных данных
		std::cout << "Баланс первого счета: " << first_balance << std::endl;
		std::cout << "Баланс второго счета: " << second_balance << std::endl;
		std::cout << "Сумма перевода: " << transfer_summ << std::endl; 
		//Основная ф-ция и вывод конечных данных
		transfer(first_balance, second_balance, transfer_summ);
		std::cout << "\nБаланс первого счета: " << first_balance << std::endl;
		std::cout << "Баланс второго счета: " << second_balance << std::endl;
	}
	else if (num_of_q == 2) {
		string name_of_client, city_of_client, pnumber_of_client;
		std::cout << "Введите имя клиента: ";
		std::cin >> name_of_client;
		std::cout << "Введите город где проживает клиент: ";
		std::cin >> city_of_client;
		std::cout << "Введите номер телефона клиента: ";
		std::cin >> pnumber_of_client;
		card_of_client(name_of_client, city_of_client, pnumber_of_client);
	}
	else if (num_of_q == 3) {
		string codes_of_products[3];
		int numberl = 2;
		for (int i = 0; i < 3; i++) {
			std::cout << "Введите код товара num " << i + 1 << ": ";
			std::cin >> codes_of_products[i];
			if (codes_of_products->size() > 12 || codes_of_products->size() < 4) {
				clr('r');
				std::cout << "Несоответсвие по кол-ву символов, введите код еще раз (символом от 4 до 12)";
				clr('n');
				i--;
			}
		}
		for (int i = 0; i < 3; i++) {
			clr('y');
			std::cout << "Код num " << i + 1 << ": " << codes_of_products[i] << std::endl;
			clr('n');
			std::cout << "Код соответсвует установленному формату: " << code_validator(codes_of_products, i) << std::endl;
			std::cout << "Кол-во чисел в коде: " << number_of_numbers(codes_of_products, i) << std::endl;
		}
	}
	else if (num_of_q == 4) {
		int kol_vo1, price1;
		double kol_vo2, price2;
		std::cout << "Введите кол-во товара 1: ";
		std::cin >> kol_vo1;
		std::cout << "Введите цену за 1 шт.: ";
		std::cin >> price1;
		std::cout << "Введите вес товара 2: ";
		std::cin >> kol_vo2;
		std::cout << "Введите цену за 1 кг.: ";
		std::cin >> price2;
		clr('y');
		std::cout << "Товар 1:" << std::endl;
		clr('n');
		std::cout << "Кол-во: " << kol_vo1 << std::endl;
		std::cout << "Цена за 1 шт.: " << price1 << std::endl;
		std::cout << "Общая цена товара 1: " << price_of_product(kol_vo1, price1) << std::endl;
		clr('y');
		std::cout << "Товар 2:" << std::endl;
		clr('n');
		std::cout << "Кол-во: " << kol_vo2 << std::endl;
		std::cout << "Цена за 1 шт.: " << price2 << std::endl;
		std::cout << "Общая цена товара 2: " << price_of_product(kol_vo2, price2) << std::endl;
		clr('b');
		std::cout << "\nОбщаяя стоимость обоих товаров: " << price_of_product(kol_vo1, price1) + price_of_product(kol_vo2, price2) << std::endl;
		clr('n');
	}
	else if (num_of_q == 5) {
		int power_of_character, busted_dmg;
		std::cout << "Введите силу персонажа: ";
		std::cin >> power_of_character;
		std::cout << "Введите доп. урон усиленной атаки: ";
		std::cin >> busted_dmg;
		clr('y');
		std::cout << "Урон обычной атаки: " << dmg_calculator(power_of_character) << std::endl;
		std::cout << "Урон усиленной атаки: " << dmg_calculator(power_of_character, busted_dmg) << std::endl;
		clr('n');
	}
	else if (num_of_q == 6) {
		int elements;
		std::cout << "Введите кол-во элементов в массиве: ";
		std::cin >> elements;
		int* array_of_numbers = new int[elements];
		for (int i = 0; i < elements; i++) {
			std::cout << "Введите число num " << i + 1 << ": ";
			std::cin >> array_of_numbers[i];
		}
		std::cout << "Кол-во нулевых елементов в массиве: " << num_of_null_elements(array_of_numbers, elements) << std::endl;
		std::cout << "Сумма не нулевых элементов в массиве: " << sum_of_not_null_elements(array_of_numbers, elements) << std::endl;
		std::cout << "Максимальное значение в массиве: " << max_number_of_array(array_of_numbers, elements) << std::endl;
	}
	clr('n');
	return 0;
}