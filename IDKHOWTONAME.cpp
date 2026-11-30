#include <iostream>
#include <string>
#include "Functionsig.h"
int idkhowtoname()
{
	setlocale(LC_ALL, "");
	std::cout << "Название программы: 1file" << std::endl << "Имя проекта: не придумал" << std::endl << "Краткое назначение: не знаю" << std::endl;
	int num_of_q;
	std::cout << "Введите номер задания: ";
	std::cin >> num_of_q;
	if (num_of_q == 1) 
	{
		int sigmaboy = 5;
		double sigmaidk = 4.5;
		char lol = 'S';
		bool idk = "true";
		std::cout << "int: " << sigmaboy << std::endl << "double: " << sigmaidk << std::endl << "char: " << lol << std::endl << "bool: " << idk << std::endl;
		return 0;
	}else if (num_of_q == 2)
	{
		std::cout << "Название программы: 2file" << std::endl << "Имя проекта: не придумал" << std::endl << "Краткое назначение: выводить значение age" << std::endl;
		int age = 18;
		std::cout << "age: " << age << std::endl;
		age = 21;
		std::cout << "age: " << age;
	}else if (num_of_q == 3)
	{
		std::cout << "Название программы: 3file" << std::endl << "Имя проекта: не придумал" << std::endl << "Краткое назначение: выводить значение age" << std::endl;
		std::cout << std::endl;
		std::string name = "Valera";
		int age = 17;
		double height = 178.67;
		std::cout << "Имя: " << name << std::endl << "Возраст: " << age << std::endl << "Рост: " << height;
		std::cout << std::endl;
	}else if (num_of_q == 4)
	{
		std::string name;
		int age;
		double height;
		std::cout << "Название программы: 4file" << std::endl << "Имя проекта: не придумал" << std::endl << "Краткое назначение: запрос данных пользователя" << std::endl;
		std::cout << std::endl;
		std::cout << "Имя: ";
		std::cin >> name;
		std::cout << "Возраст: ";
		std::cin >> age;
		std::cout << "Рост: ";
		std::cin >> height;
		std::cout << "Ваши даннные (Имя/ Возраст/ Рост): " << name << " " << age << " " << height;
	}else if (num_of_q == 5)
	{
		std::cout << "Название программы: 5file" << std::endl << "Имя проекта: не придумал" << std::endl << "Краткое назначение: сложение двух чисел" << std::endl;
		int a, b, sum;
		a = 15;
		b = 7;
		sum = a + b;
		std::cout << "Сумма: " << sum;
	}else if (num_of_q == 6)
	{
		std::cout << "Название программы: 6file" << std::endl << "Имя проекта: не придумал" << std::endl << "Краткое назначение: Вычитание и умножение" << std::endl;
		int a, b, razn, proiz;
		std::cout << "Введите a:";
		std::cin >> a;
		std::cout << "Введите b:";
		std::cin >> b;
		razn = a - b;
		proiz = a * b;
		std::cout << "Разность: " << razn << std::endl;
		std::cout << "Произведение: " << proiz << std::endl;
	}else if (num_of_q == 7)
	{
		std::cout << "Название программы: 7file" << std::endl << "Имя проекта: не придумал" << std::endl << "Краткое назначение: Работа с дробными числами" << std::endl;
		double a, b, sum, razn, proiz;
		std::cout << "Введите a:";
		std::cin >> a;
		std::cout << "Введите b:";
		std::cin >> b;
		sum = a + b;
		razn = a / b;
		proiz = a * b;
		std::cout << "Сумма: " << sum << std::endl;
		std::cout << "Разность: " << razn << std::endl;
		std::cout << "Произведение: " << proiz << std::endl;
	}else if (num_of_q == 8)
	{
		std::cout << "Название программы: 8file" << std::endl << "Имя проекта: не придумал" << std::endl << "Краткое назначение: деление чисел" << std::endl;
		int razn_n, razn_d;
		int a = 10;
		int b = 3;
		double c = 10.0;
		double d = 3.0;
		razn_n = a / b;
		razn_d = c / d;
		std::cout << "обычное деление: " << razn_n << std::endl << "дробное деление: " << razn_d;
	}else if (num_of_q == 9)
	{
		std::cout << "Название программы: 9file" << std::endl << "Имя проекта: не придумал" << std::endl << "Краткое назначение: остаток деления" << std::endl;
		int a, b, ost;
		std::cout << "Введите a: ";
		std::cin >> a;
		std::cout << "Введите b: ";
		std::cin >> b;
		ost = a % b;
		std::cout << "Остаток от деления: " << ost;
	}else if (num_of_q == 10)
	{
		std::cout << "Название программы: 10file" << std::endl << "Имя проекта: не придумал" << std::endl << "Краткое назначение: анкета студента" << std::endl;
		std::string name;
		char firstL;
		int age;
		double height;
		std::cout << "Введите свое имя: ";
		std::cin >> name;
		std::cout << "Введите первую букву своей фамилии: ";
		std::cin >> firstL;
		std::cout << "Введите ваш возраст: ";
		std::cin >> age;
		std::cout << "Введите ваш рост: ";
		std::cin >> height;
		std::cout << "Анкета студента:\n" << "Имя: " << name;
		std::cout << "\nФамилия: " << firstL << ".";
		std::cout << "\nВозраст: " << age;
		std::cout << "\nРост: " << height;
	}else if (num_of_q == 11)
	{
		std::cout << "Название программы: 11file" << std::endl << "Имя проекта: не придумал" << std::endl << "Краткое назначение: мини калькулятор" << std::endl;
		int a, b;
		int lolka = 0;
		char idks;
		std::cout << "Введите a: ";
		std::cin >> a;
		std::cout << "Введите b (больше 0): ";
		std::cin >> b;
		std::cout << "Введите операцию: ";
		std::cin >> idks;
		if (idks == '+')
		{
			lolka = a + b;
		}
		else if (idks == '-')
		{
			lolka = a - b;
		}
		else if (idks == '*')
		{
			lolka = a * b;
		}
		else if (idks == '/')
		{
			lolka = a / b;
		}
		std::cout << "Результат: " << lolka;
	}else if (num_of_q == 12)
	{
		std::cout << "Название программы: 12file" << std::endl << "Имя проекта: не придумал" << std::endl << "Краткое назначение: корзина интернет магазина" << std::endl;
		int price, val, sum_n, sum_k;
		std::string name;
		std::cout << "Введите название товара:";
		std::cin >> name;
		std::cout << "Введите цену товара:";
		std::cin >> price;
		std::cout << "Введите кол-во товара:";
		std::cin >> val;
		sum_n = price * val;
		sum_k = sum_n - (sum_n * 0.1);
		std::cout << "Чек: \n";
		std::cout << "Название товара: " << name;
		std::cout << "\nЦена товара: " << price;
		std::cout << "\nКол-во товара: " << val;
		std::cout << "\nОбщая стоимость товара: " << sum_n;
		std::cout << "\nСкидка на товар: 10%";
		std::cout << "\nКонечная стоимость товара: " << sum_k;
	}else if (num_of_q == 13)
	{
		std::cout << "Название программы: 13file" << std::endl << "Имя проекта: не придумал" << std::endl << "Краткое назначение: перевод секунды в часы и минуты" << std::endl;
		int sec, hour, min;
		std::cout << "Введите кол-во секунд: ";
		std::cin >> sec;
		hour = (sec / 60) / 60;
		min = (sec - (hour * 60 * 60)) / 60;
		sec = sec - ((60 * hour) * 60) - (60 * min);
		std::cout << "Часы: " << hour << "Минуты: " << min << "Секунды: " << sec;
	}else if (num_of_q == 14)
	{
		int num1, num2, num3, num4, num5;
		double sred, sum;
		std::cout << "Название программы: 14file" << std::endl << "Имя проекта: не придумал" << std::endl << "Краткое назначение: средний бал студента" << std::endl;
		std::cout << "введите 5 оценок (от 1 до 5):\n";
		std::cin >> num1;
		std::cin >> num2;
		std::cin >> num3;
		std::cin >> num4;
		std::cin >> num5;
		sum = num1 + num2 + num3 + num4 + num5;
		sred = sum / 5;
		std::cout << "Сумма: " << sum << "\n Среднее значение: " << sred;
	}else if (num_of_q == 15)
	{
		std::cout << "Название программы: 15file" << std::endl << "Имя проекта: не придумал" << std::endl << "Краткое назначение: игровой персонаж" << std::endl;
		std::string name;
		int HP_N, HP_DMGED, HP_F, DMG, HEAL;
		std::cout << "Введите имя персонажа: ";
		std::cin >> name;
		std::cout << "Введите начально здоровье: ";
		std::cin >> HP_N;
		std::cout << "Введите полученный урон (не больше изначального здоровья): ";
		std::cin >> DMG;
		HP_DMGED = HP_N - DMG;
		std::cout << "Введите восстановленное здоровье: ";
		std::cin >> HEAL;
		HP_F = HP_DMGED + HEAL;
		std::cout << "\nИмя персонажа: " << name;
		std::cout << "\nНачально здоровье: " << HP_N << " HP";
		std::cout << "\nПолученный урон: " << DMG << " DMG";
		std::cout << "\nВосстановленное здоровье: " << HEAL << " HP";
		std::cout << "\nИтоговое здоровье :" << HP_F << " HP";
		return 0;
	}
}