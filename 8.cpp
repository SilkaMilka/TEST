#define NOMINMAX
#include <cassert>
#include <iomanip>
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

int maisdadwn() {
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
		int stoyanka;
		std::cout << "Введите продолжительность стоянки в минутах: ";
		std::cin >> stoyanka;
		std::cout << "К оплате: " << stoimost_parkovki(oplata_chasi(stoyanka));

	}
	else if (num_of_q == 2) {
		double stoimosttovara, razmerskidki, skidka, finalestoimost;
		std::cout << "Введите исходную стоимость товара (от 1 до 100000): ";
		std::cin >> stoimosttovara;
		std::cout << "Введите размер скидки (от 0% до 50%): ";
		std::cin >> razmerskidki;
		skidka = skidkalol(stoimosttovara, razmerskidki);
		finalestoimost = stoimostposle(skidka, stoimosttovara);
		std::cout << "Скидка: " << skidka << std::endl;
		std::cout << "Стоимость товара после скидки: " << finalestoimost << std::endl;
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
		std::cout << "Доступ к мероприятию: " << sigmaboy(
			requirments_lol(blokirovka, bilet, vozrast)
		);
	}
	else if (num_of_q == 4) {
		string name_of_tovar;
		int price_per_one, quantity;
		std::cout << "Введите название товара: ";
		std::cin >> name_of_tovar;
		std::cout << "Введите цену товара за одну штуку: ";
		std::cin >> price_per_one;
		std::cout << "Введите кол-во штук товара: ";
		std::cin >> quantity;
		receipt(name_of_tovar,price_per_one,quantity);
		std::cout << std::endl;
	}
	else if (num_of_q == 5) {
		std::string user_data_name[3], user_data_lastname[3], user_data_birthyear[3];
		for (int i = 0; i < 3; i++) {
			std::cout << "Введите имя пользователя " << i + 1 << ": ";
			std::cin >> user_data_name[i];
			std::cout << "Введите фамилию пользователя " << i + 1 << ": ";
			std::cin >> user_data_lastname[i];
			std::cout << "Введите год рождения пользователя " << i + 1 << ": ";
			std::cin >> user_data_birthyear[i];
		}
		for (int i = 0; i < 3; i++) {
			std::cout << "Логин пользователя " << i + 1 << ": " << logins(user_data_name[i], user_data_lastname[i], user_data_birthyear[i]) << std::endl;
		}
	}
	else if (num_of_q == 6) {
		int price_of_product, quantity_of_product;
		std::cout << "Введите цену товара за одну шт.: ";
		std::cin >> price_of_product;
		std::cout << "Введить кол-во товара: ";
		std::cin >> quantity_of_product;
		clr('y');
		std::cout << std::endl << "Цена товара за одну шт.: " << price_of_product << std::endl;
		std::cout << "Кол-во товара: " << quantity_of_product << std::endl;
		std::cout << "Сумма заказа: " << price_of_product * quantity_of_product;
		std::cout << "Классификация: " << classification_of_product(price_of_product, quantity_of_product) << std::endl;
	}
	else if (num_of_q == 7) {
		double quantity_of_questions, quantity_of_right_answers;
		std::cout << "Введите кол-во вопросов: ";
		std::cin >> quantity_of_questions;
		std::cout << "Введите кол-во правельных ответов: ";
		std::cin >> quantity_of_right_answers;
		assert(quantity_of_right_answers <= quantity_of_questions);
		std::cout << "Правильных ответов: " << percent_of_test(quantity_of_questions, quantity_of_right_answers) << "%" << std::endl;
		std::cout << "Факт прохождения теста: " << sigmaboy(fact_of_passing(percent_of_test(quantity_of_questions, quantity_of_right_answers))) << std::endl;
		std::cout << "Итоговый вердикт: " << test_passed_or_no(percent_of_test(quantity_of_questions, quantity_of_right_answers)) << std::endl;
	}
	else if (num_of_q == 8) {
		int price_of_products_del, distanse_in_kilometrs;
		bool podpiska_del;
		std::cout << "Введите стоимость товаров: ";
		std::cin >> price_of_products_del;
		std::cout << "Введите расстояние доставки в километрах: ";
		std::cin >> distanse_in_kilometrs;
		std::cout << "Имеется ли подписка (1 - имеется, 0 - нет): ";
		std::cin >> podpiska_del;
		std::cout << "Стоимость товаров: " << price_of_products_del << " руб." << std::endl;
		std::cout << "Расстояние доставки: " << distanse_in_kilometrs << " км" << std::endl;
		std::cout << "Наличие подписки: " << sigmaboy(podpiska_del) << std::endl;
		std::cout << "Право на бесплатную доставку: " << sigmaboy(free_devilery(podpiska_del, price_of_products_del)) << std::endl;
		std::cout << "Стоимость доставки: " << delivery_price(free_devilery(podpiska_del, price_of_products_del), price_of_products_del, distanse_in_kilometrs) << std::endl;
		std::cout << "Итоговая сумма к оплате: " << finale_price_of_all(price_of_products_del, delivery_price(free_devilery(podpiska_del, price_of_products_del), price_of_products_del, distanse_in_kilometrs)) << std::endl;
	}
	else if (num_of_q == 9) {
		int chasi, stavka;
		std::cout << "Введите кол-во отработанных часов: ";
		std::cin >> chasi;
		std::cout << "Введите часовую ставку: ";
		std::cin >> stavka;
		std::cout << "Основная З/П: " << zarplata(chasi, stavka) << std::endl;
		std::cout << "Премия: " << prem(chasi, zarplata(chasi, stavka)) << std::endl;
		std::cout << "Сумма удержания: " << uder(zarplata(chasi, stavka), prem(chasi, zarplata(chasi, stavka))) << std::endl;
		std::cout << "Итоговая выплата: " << raschet(zarplata(chasi, stavka), prem(chasi, zarplata(chasi, stavka)), uder(zarplata(chasi, stavka), prem(chasi, zarplata(chasi, stavka))));
		}
	else if (num_of_q == 10) {
		int elementov, temp_elem, summa = 0, skoko = 0;
		std::cout << "Введите кол-во элементов в массиве: ";
		std::cin >> elementov;
		for (int i = 1; i <= elementov; i++) {
			temp_elem = 0;
			std::cout << "Введите элемент num " << i << ": ";
			std::cin >> temp_elem;
			if (prostoe(temp_elem) == true) {
				summa += temp_elem;
				skoko++;
			}
		}
		std::cout << "Кол-во введенных простых чисел: " << skoko << std::endl;
		std::cout << "Сумма всех введенных простых чисел: " << summa << std::endl;
	}
	else if (num_of_q == 11) {
		string password;
		std::cout << "Введите пароль: ";
		std::cin >> password;
		std::cout << "Длинна пароля: " << password.size() << std::endl;
		if (password.size() < 8) {
			std::cout << "Символов больше 8: false" << std::endl;
		}
		else if (password.size() >= 8) {
			std::cout << "Символов больше 8: true" << std::endl;
		}
		std::cout << "Наличие строчной буквы: " << sigmaboy(stroch(password)) << std::endl;
		std::cout << "Наличие прописной буквы: " << sigmaboy(propis(password)) << std::endl;
		std::cout << "Наличие цифры: " << sigmaboy(cifra(password)) << std::endl;
		std::cout << "Кол-во выполненных требований: " << trebovania(stroch(password), propis(password), cifra(password), password.size()) << std::endl;
		std::cout << "Все требования выполнены: " << sigmaboy(vse(stroch(password), propis(password), cifra(password), password.size())) << std::endl;
		if (vse(stroch(password), propis(password), cifra(password), password.size()) == true) {
			std::cout << "Вывод: Пароль надежный";
		}
		else {
			std::cout << "Вывод: Пароль не надежный";
		}
	}
	else if (num_of_q == 12) {
		int chis;
		std::cout << "Введите число: ";
		std::cin >> chis;
		clr('y');
		std::cout << "Введенное число: " << chis << std::endl;
		std::cout << "Факториал введенного числа: !" << chis << " = " << factorial(chis) << std::endl;
	}
	clr('n');
	return 0;
}