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
int meeeeain() {
	using namespace std::chrono_literals;
	HANDLE hConsole = GetStdHandle(STD_OUTPUT_HANDLE);
	CONSOLE_SCREEN_BUFFER_INFO csbi;
	if (!GetConsoleScreenBufferInfo(hConsole, &csbi)) {
		std::cerr << "Не удалось получить текущие атрибуты консоли." << std::endl;
		return 1;
	}

	int age = 18;
	bool is_adult = age > 18;
	WORD originalAttributes = csbi.wAttributes;
	setlocale(LC_ALL, "");
	SetConsoleOutputCP(1251);
	SetConsoleCP(1251);
	int num_of_q;
	std::cout << "Введите номер задания: ";
	std::cin >> num_of_q;
	if (num_of_q == 1) {
		std::cout << "1. Двумерный массив — массив, у которого каждый элемент имеет два индекса (строка, столбец); одномерный — линейный список элементов с одним индексом." << std::endl;
		std::cout << "2. Строка — элементы с одинаковым первым индексом, столбец — с одинаковым вторым, элемент — отдельная ячейка на пересечении строки и столбца." << std::endl;
		std::cout << "3. Число строк умножить на число столбцов: n * m" << std::endl;
		std::cout << "4. При объявлении — списком: int a[2][3] = {{1,2,3},{4,5,6}}; (можно {} — нули). Иначе — вложенными циклами, присваивая значение каждому элементу." << std::endl;
		std::cout << "5. Внешний цикл перебирает строки, внутренний — элементы внутри строки; за один шаг внешнего внутренний выполняется целиком." << std::endl;
		std::cout << "6. По строкам: слева направо в первой строке, затем слева направо во второй и так далее — последовательно сверху вниз." << std::endl;
		std::cout << "7. Память выделена только под заданные размеры; обращение за границы — выход за пределы выделенной памяти (UB): чтение чужих данных или порча памяти. Компилятор это не проверяет." << std::endl;
	}
	else if (num_of_q == 2) {
		int cafes[3][4], sum1 = 0, sum2 = 0, sum3 = 0,summarno = 0, bolshiy[3];
		for (int i = 0; i < 3; i++) { // Ввод данных
			for (int j = 0; j < 4; j++) {
				std::cout << "Введите кол-во продаж в Кофейне num " << i + 1 << " в день num " << j + 1 << ": ";
				std::cin >> cafes[i][j];
				summarno += cafes[i][j];
			}
			std::cout << std::endl;
		}
		for (int i = 0; i < 4; i++) { // Общее кол-во продаж в кофене 1
			sum1 = +cafes[0][i];
		}
		for (int i = 0; i < 4; i++) { // Общее кол-во продаж в кофене 2
			sum2 = +cafes[1][i];
		}
		for (int i = 0; i < 4; i++) { // Общее кол-во продаж в кофене 3
			sum3 = +cafes[2][i];
		}
		for (int i = 0; i < 3; i++) {
			clr('y');
			std::cout << "Кофейня num " << i + 1 << ": " << std::endl;
			clr('n');
			for (int j = 0; j < 4; j++) {
				std::cout << "День num " << j + 1 << ": " << cafes[i][j] << std::endl;
			}
			std::cout << std::endl;
		}
		clr('r');
		std::cout << "Всего напитков продано в Кофейне num 1: " << sum1 << std::endl;
		std::cout << "Всего напитков продано в Кофейне num 2: " << sum2 << std::endl;
		std::cout << "Всего напитков продано в Кофейне num 3: " << sum3 << std::endl;
		std::cout << "Всего напитков продано: " << summarno << std::endl << std::endl;
		for (int i = 0; i < 3; i++) {
			int temp = 0;
			for (int j = 0; j < 4; j++) {
				if(cafes[i][j] > temp){
					temp = cafes[i][j];
				}
			}
			bolshiy[i] = temp;
		}
		for (int i = 0; i < 3; i++) {
			clr('y');
			std::cout << "Самая большая продажа в Кофейне num " << i + 1 << ": " << bolshiy[i] << std::endl;
		}
	}
	else if (num_of_q == 3) {
		double uspevaemost[4][3], srednii[4] = {0, 0, 0, 0}, pyaterok[3] = {0, 0, 0}, dvoek_stud[4] = {0, 0, 0, 0}, dvoek_obsh = 0;
		for (int i = 0; i < 4; i++) {
			for (int j = 0; j < 3; j++) {
				std::cout << "Введите оценку студента num " << i + 1 << " по предмету num " << j + 1 << ": ";
				std::cin >> uspevaemost[i][j];
				srednii[i] += uspevaemost[i][j];
				if (uspevaemost[i][j] == 5) {
					pyaterok[j]++;
				}
				else if (uspevaemost[i][j] == 2) {
					dvoek_stud[i]++;
					dvoek_obsh++;
				}
			}
			srednii[i] /= 4;
		}
		clr('b');
		std::cout << "Оценки всех сутдентов: " << std::endl;
		for (int i = 0; i < 4; i++) {
			clr('y');
			std::cout << "Студент num " << i + 1 << ": " << std::endl;
			clr('n');
			for (int j = 0; j < 3; j++) {
				std::cout << "Предмет num " << j + 1 << ": " << uspevaemost[i][j] << std::endl;
			}
			std::cout << "Средняя оценка стундента num " << i + 1 << ": " << srednii[i] << std::endl;
			std::cout << "Кол-во двоек у студента num " << i + 1 << ": " << dvoek_stud[i] << std::endl;
		}
		clr('b');  
		std::cout << "\nКол-во пятерок по предметам: " << std::endl;
		for (int i = 0; i < 3; i++) {
			std::cout << "Предмет num " << i + 1 << ": " << pyaterok[i] << std::endl;
		}
	}
	else if (num_of_q == 4) {
		int mesta[4][5], ryad, mesto;
		for (int i = 0; i < 4; i++) {
			for (int j = 0; j < 5; j++) {
				std::cout << "Введите состояние места num " << j + 1 << " из ряда num " << i + 1 << " (1 - занято, 0 - свободно): ";
				std::cin >> mesta[i][j];
			}
		}
		strd(25);
		for (int i = 0; i < 4; i++) {
			clr('y');
			std::cout << "Ряд num " << i + 1 << ": " << std::endl;
			clr('n');
			for (int j = 0; j < 5; j++) {
				std::cout << "	Место num " << j + 1 <<": ";
				if (mesta[i][j] == 0) {
					std::cout << "Свободное" << std::endl;
				}
				else {
					std::cout << "Занято" << std::endl;
				}
			}
		}
		std::cout << "Введите номер ряда, место в котором вы хотите забронировать: ";
		std::cin >> ryad;
		std::cout << "Введите номер места которые вы хотите забронировать";
		std::cin >> mesto;
		if (mesta[ryad][mesto] == 1) {
			std::cout << "Место занято, попытка бронирования провалилась" << std::endl;
		}
		else if (mesta[ryad][mesto]) {
			std::cout << "Место свободно, бронирование успешно" << std::endl;
			mesta[ryad][mesto] = 1;
		}
		strd(30);
		for (int i = 0; i < 4; i++) {
			clr('y');
			std::cout << "Ряд num " << i + 1 << ": " << std::endl;
			clr('n');
			for (int j = 0; j < 5; j++) {
				std::cout << "	Место num " << j + 1 << ": ";
				if (mesta[i][j] == 0) {
					std::cout << "Свободное" << std::endl;
				}
				else {
					std::cout << "Занято" << std::endl;
				}
			}
		}
	}
	else if (num_of_q == 5) {
		srand(time(0));
		int tovari[3][4], sklad, numer, temp_kolvo[4];
		bool hvataet = false;
		for (int i = 0; i < 3; i++) {
			for (int j = 0; j < 4; j++) {
				tovari[i][j] = 1 + rand() % 51;
			}
		}
		for (int i = 0; i < 3; i++) {
			clr('y');
			std::cout << "Склад num " << i + 1 << ": " << std::endl;
			clr('n');
			for (int j = 0; j < 4; j++) {
				std::cout << "	Кол-во товара num " << j + 1 << ": " << tovari[i][j] << std::endl;
			}
		}
		std::cout << "Введите номер склада: ";
		std::cin >> sklad;
		for (int i = 0; i < 4; i++) {
			std::cout << "Введите кол-во товара num " << i + 1 << " необходимое для закаа: ";
			std::cin >> temp_kolvo[i];
			if (temp_kolvo[i] <= tovari[sklad][i]) {
				tovari[sklad][i] = temp_kolvo[i];
			}
			else {
				hvataet = true;
			}
		}
		if (hvataet == true) {
			clr('r');
			std::cout << "Товаров для заказа недостаточно, заказ отклонён и кол-во товаров НЕ изменено" << std::endl;
			clr('n');
		}
		else {
			clr('g');
			std::cout << "Товаров достаточно, заказ успешен и кол-во товаров изменено" << std::endl;
			clr('n');
			for (int i = 0; i < 4; i++) {
				tovari[sklad][i] = temp_kolvo[i];
			}
		}
		clr('y');
		std::cout << "Товары на складе после заказа: ";
		clr('n');
		for (int i = 0; i < 3; i++) {
			clr('y');
			std::cout << "Склад num " << i + 1 << ": " << std::endl;
			clr('n');
			for (int j = 0; j < 4; j++) {
				std::cout << "	Кол-во товара num " << j + 1 << ": " << tovari[i][j] << std::endl;
			}
		}
	}
	else if (num_of_q == 6) {
		string catalogue[3][4], poisk;
		int checking = 0, sovpadenia = 0, category_sov[3] = { 0, 0, 0 }, coordinats[12][2] = { { 15, 15 },{ 15, 15 },{ 15, 15 },{ 15, 15 },{ 15, 15 },{ 15, 15 },{ 15, 15 },{ 15, 15 },{ 15, 15 },{ 15, 15 },{ 15, 15 },{ 15, 15 } };
		for (int i = 0; i < 3; i++) {
			for (int j = 0; j < 4; j++) {
				std::cout << "Введите название для товара num ";
				clr('y');
				std::cout << j + 1;
				clr('n');
				std::cout << " из категории num ";
				clr('p');
				std::cout << i + 1;
				clr('n');
				std::cout << ": ";
				std::cin >> catalogue[i][j];
			}
		}
		for (int i = 0; i < 3; i++) {
			std::cout << "Категория num ";
			clr('p');
			std::cout << i + 1;
			clr('n');
			std::cout << ": " << std::endl;
			for (int j = 0; j < 4; j++) {
				std::cout << "	Товар num ";
				clr('y');
				std::cout << j + 1;
				clr('n');
				std::cout << ": " << catalogue[i][j] << std::endl;
			}
		}
		std::cout << "Введите название товара для поиска: ";
		std::cin >> poisk;
		for (int i = 0; i < 3; i++) {
			for (int j = 0; j < 4; j++) {
				if (catalogue[i][j] == poisk) {
					std::cout << "Найдено совпадение!" << std::endl;
					sovpadenia++;
					category_sov[i]++;
					coordinats[j + (i * 4)][0] = i;
					coordinats[j + (i * 4)][1] = j;
				}
			}
		}
		std::cout << "Общее кол-во совпадений: " << sovpadenia << std::endl;
		std::cout << "Координаты найденных совпадений: " << std::endl;
		for (int i = 0; i < sovpadenia; i++, checking++) {
			if (!(coordinats[checking][0] == 15 && coordinats[checking][1] == 15)) {
				std::cout << "	Категория: " << coordinats[checking][0] << ", Товар: " << coordinats[checking][1] << std::endl;
			}
			else {
				i--;
			}
		}
	}
	clr('n');
	return 0;
}