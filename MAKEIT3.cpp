#include <iostream>
#include <string>
#include <windows.h>
#include "Functionsig.h"
int msdadawain() {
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
		short age_of_user;
		std::cout << "Введите свой возраст (в виде целого числа): ";
		std::cin >> age_of_user;
		if (age_of_user >= 18) {
			std::cout << "Вы совершенно летний!";
		}
		else if (age_of_user < 18) {
			std::cout << "Вы не совершенно летний!";
		}
		else {
			SetConsoleTextAttribute(hConsole, FOREGROUND_RED);
			std::cout << "ОШИБКА!!!";
		}
	}
	else if (num_of_q == 2) {
		int celoe_chislo;
		std::cout << "Введите одно целое число в пределах от -10000 до 10000 включительно: ";
		std::cin >> celoe_chislo;
		if (celoe_chislo > 0) {
			std::cout << "Число положительное";
		}
		else if (celoe_chislo < 0) {
			std::cout << "Число отрицательное";
		}
		else if (celoe_chislo == 0) {
			std::cout << "Число равно нулю";
		}
		else {
			std::cout << "Ошибка!";
		}
	}
	else if (num_of_q == 3) {
		int pervoe_celoe, vtoroe_celoe;
		SetConsoleTextAttribute(hConsole, FOREGROUND_RED);
		std::cout << "\nВВЕДЕННЫЕ ЧИСЛА ДОЛЖНЫ БЫТЬ В ДИАПАЗОНЕ ОТ -1000 ДО 1000 И ДОЛЖНЫ ЯВЛЯТЬСЯ ЦЕЛЫМИ ЧИСЛАМИ";
		SetConsoleTextAttribute(hConsole, originalAttributes);
		std::cout << "\nВведите первое число:";
		std::cin >> pervoe_celoe;
		std::cout << "Введите второе число:";
		std::cin >> vtoroe_celoe;
		if (pervoe_celoe > vtoroe_celoe) {
			std::cout << "Первое число больше";
		}
		else if (pervoe_celoe < vtoroe_celoe) {
			std::cout << "Второе число больше";
		}
		else if (pervoe_celoe == vtoroe_celoe) {
			std::cout << "Оба числа равны";
		}
		else {
			std::cout << "ОШИБКА!";
		}
	}
	else if (num_of_q == 4) {
		int chetnoe_chislo;
		std::cout << "Введите одно целое число в пределах от -10000 до 10000 включительно ";
		std::cin >> chetnoe_chislo;
		if (chetnoe_chislo % 2 == 0) {
			std::cout << "Число четное!";
		}
		else if (chetnoe_chislo % 2 == 1) {
			std::cout << "Число не четное!";
		}
		else {
			std::cout << "ОШИБКА!";
		}
	}
	else if (num_of_q == 5) {
		int chislalol[3], max;
		SetConsoleTextAttribute(hConsole, FOREGROUND_RED);
		std::cout << "\nВВЕДЕННЫЕ ЧИСЛА ДОЛЖНЫ БЫТЬ В ДИАПАЗОНЕ ОТ -1000 ДО 1000 И ДОЛЖНЫ ЯВЛЯТЬСЯ ЦЕЛЫМИ ЧИСЛАМИ\n";
		SetConsoleTextAttribute(hConsole, originalAttributes);
		std::cout << "Введите первое число: ";
		std::cin >> chislalol[0];
		std::cout << "Введите второе число: ";
		std::cin >> chislalol[1];
		std::cout << "Введите третье число: ";
		std::cin >> chislalol[2];
		max = chislalol[0];
		if (max < chislalol[1]) {
			max = chislalol[1];
		}
		if (max < chislalol[2]) {
			max = chislalol[2];
		}
		std::cout << "Числа: " << chislalol[0] << igg() << chislalol[1] << igg() << chislalol[2] << std::endl;
		std::cout << "Самое большое число: " << max;
	}
	else if (num_of_q == 6) {
		int itog_ball;
		std::cout << "Введите кол-во набранных балов (в виде целого числа от 0 до 100 включительно): ";
		std::cin >> itog_ball;
		if (itog_ball >= 90) {
			std::cout << "Ваша оценка: Отлично!";
		}
		else if (itog_ball < 90 && itog_ball >= 70) {
			std::cout << "Ваша оценка: Хорошо!";
		}
		else if (itog_ball < 70 && itog_ball >= 50) {
			std::cout << "Ваша оценка: Удовлетворительно!";
		}
		else if (itog_ball < 50 && itog_ball >= 0) {
			std::cout << "Ваша оценка: Неудовлетворительно!";
		}
		else {
			std::cout << "ОШИБКА!!!";
		}
	}
	else if(num_of_q == 7){
		float vozrastlol;
		std::cout << "Введите возраст посетителя для покупки билета в полных годах";
		std::cin >> vozrastlol;
		if (vozrastlol < 7) {
			std::cout << "Возраст: " << vozrastlol << igg() << "Категория билета: «Бесплатный детский» , Стоимость: 0 Рублей";
		}else if(vozrastlol >= 7 && vozrastlol < 18) {
			std::cout << "Возраст: " << vozrastlol << igg() << "Категория билета: «Детский» , Стоимость: 250 Рублей";
		}
		else if (vozrastlol >= 18 && vozrastlol < 59) {
			std::cout << "Возраст: " << vozrastlol << igg() << "Категория билета: «Взрослый» , Стоимость: 500 Рублей";
		}
		else if (vozrastlol >= 60) {
			std::cout << "Возраст: " << vozrastlol << igg() << "Категория билета: «Пенсионный» , Стоимость: 300 Рублей";
		}
	}
	else if (num_of_q == 8) {
		int csena, skidka;
		std::cout << "Введите стоимость покупки (числом от 0 до 100000, число может содержать до 2 знаков после запятой): ";
		std::cin >> csena;
		if (csena < 3000) {
			std::cout << "Стоимость покупки: " << csena << igg() << "Скидка: 0% или 0 Руб., Итоговая стоимость покупки: " << csena;
		}
		else if (csena >= 3000 && csena < 10000) {
			skidka = csena * 0.05;
			std::cout << "Стоимость покупки: " << csena << igg() << "Скидка: 5% или " << skidka <<" Руб., Итоговая стоимость покупки: " << csena - skidka;
		}
		else if (csena >= 10000) {
			skidka = csena * 0.1;
			std::cout << "Стоимость покупки: " << csena << igg() << "Скидка: 10% или " << skidka << " Руб., Итоговая стоимость покупки: " << csena - skidka;
		}
	}
	else if (num_of_q == 9) {
		double pro_pla, plan_sum, fac_sum, premia;
		std::cout << "Введите плановую сумму продаж (от 0 до 10000000): ";
		std::cin >> plan_sum;
		std::cout << "Введите фактическую сумму продаж (от 0 до 10000000): ";
		std::cin >> fac_sum;
		pro_pla = (fac_sum / plan_sum) * 100;
		if (pro_pla < 80) {
			premia = 0;
			std::cout << "Плановая сумма продаж: " << plan_sum << igg() << "Фактическая сумма продаж: " << fac_sum << igg() << "Процент выполнения плана: " << pro_pla << igg() << "Размер оклада: 50000, Процент премии: 0% или " << premia << " Руб." << igg() << "Итоговая ЗП:" << 50000 + premia;
		}
		else if (pro_pla >= 80 && pro_pla < 100) {
			premia = 50000 * 0.1;
			std::cout << "Плановая сумма продаж: " << plan_sum << igg() << "Фактическая сумма продаж: " << fac_sum << igg() << "Процент выполнения плана: " << pro_pla << igg() << "Размер оклада: 50000, Процент премии: 10% или " << premia << " Руб." << igg() << "Итоговая ЗП:" << 50000 + premia;
		}
		else if (pro_pla >= 100 && pro_pla < 120) {
			premia = 50000 * 0.2;
			std::cout << "Плановая сумма продаж: " << plan_sum << igg() << "Фактическая сумма продаж: " << fac_sum << igg() << "Процент выполнения плана: " << pro_pla << igg() << "Размер оклада: 50000, Процент премии: 20% или " << premia << " Руб." << igg() << "Итоговая ЗП:" << 50000 + premia;
		}
		else if (pro_pla >= 120) {
			premia = 50000 * 0.3;
			std::cout << "Плановая сумма продаж: " << plan_sum << igg() << "Фактическая сумма продаж: " << fac_sum << igg() << "Процент выполнения плана: " << pro_pla << igg() << "Размер оклада: 50000, Процент премии: 30% или " << premia << " Руб." << igg() << "Итоговая ЗП:" << 50000 + premia;
		}
	}
	else if (num_of_q == 10) {
		int vozrastidklol;
		bool bilet, sopr;
		std::cout << "Введите возраст посетителя: ";
		std::cin >> vozrastidklol;
		std::cout << "Имеется ли билет (0 - нет, 1 - да): ";
		std::cin >> bilet;
		std::cout << "Имеется ли сопровождающий(0 - нет, 1 - да): ";
		std::cin >> sopr;
		if (bilet == true) {
			if (vozrastidklol >= 18) {
				std::cout << "Возраст посетителя: " << vozrastidklol << igg() << "Наличие билета: " << sigmaboy(bilet) << igg() << "Наличие сопровождающего: " << sigmaboy(sopr) << igg() << "Проход разрешен";
			}
			else {
				if (sopr == true) {
					std::cout << "Возраст посетителя: " << vozrastidklol << igg() << "Наличие билета: " << sigmaboy(bilet) << igg() << "Наличие сопровождающего: " << sigmaboy(sopr) << igg() << "Проход разрешен";
				}
				else {
					std::cout << "Возраст посетителя: " << vozrastidklol << igg() << "Наличие билета: " << sigmaboy(bilet) << igg() << "Наличие сопровождающего: " << sigmaboy(sopr) << igg() << "Проход запрещён";
				}
			}
		}
		else {
			std::cout << "Возраст посетителя: " << vozrastidklol << igg() << "Наличие билета: " << sigmaboy(bilet) << igg() << "Наличие сопровождающего: " << sigmaboy(sopr) << igg() << "Проход запрещён";
		}
	}
	else if (num_of_q == 11) {
		int pokupka;
		bool podpiska;
		std::cout << "Введите стоимость покупки: ";
		std::cin >> pokupka;
		std::cout << "Активна ли подписка? (1 - да, 0 - нет): ";
		std::cin >> podpiska;
		if ((pokupka >= 3000 || podpiska == true) || (pokupka >= 3000 && podpiska == true)) {
			std::cout << "Сумма покупки: " << pokupka << igg() << "Наличие подписки: " << sigmaboy(podpiska) << igg() << "Стоимость доставки: 0, Итоговая стоимость: " << podpiska + 0;
		}
		else if (pokupka < 3000 && podpiska == false) {
			std::cout << "Сумма покупки: " << pokupka << igg() << "Наличие подписки: " << sigmaboy(podpiska) << igg() << "Стоимость доставки: 350, Итоговая стоимость: " << podpiska + 350;
		}
	}
	else if (num_of_q == 12) {
		bool parollol, blokirovka;
		std::cout << "Введите правильности введённого пароля (1 - верный, 0 - не верный): ";
		std::cin >> parollol;
		std::cout << "Введите состояние блокировки аккаунта (1 - заблокирован, 0 - не заблокирован): ";
		std::cin >> blokirovka;
		if (!blokirovka) {
			if (parollol) {
				std::cout << "Правильность введённого пароля: " << sigmaboy(parollol) << igg() << "Состояние блокировки аккаунта: " << sigmaboy(blokirovka) << igg() << "Авторизация успешна!";
			}
			else {
				std::cout << "Правильность введённого пароля: " << sigmaboy(parollol) << igg() << "Состояние блокировки аккаунта: " << sigmaboy(blokirovka) << igg() << "Неверный пароль!";
			}
		}
		else {
			std::cout << "Правильность введённого пароля: " << sigmaboy(parollol) << igg() << "Состояние блокировки аккаунта: " << sigmaboy(blokirovka) << igg() << "Аккаунта заблокирован!";
		}
	}
	else if (num_of_q == 13) {
		int vozrastofzaem, dohod;
		bool zadolzenost, poruchitel;
		std::cout << "Введите возраст заёмщика: ";
		std::cin >> vozrastofzaem;
		std::cout << "Введите ежемесячный доход заёмщика: ";
		std::cin >> dohod;
		std::cout << "Имеется ли просроченная задолженность? (1 - нет 2 - нет): ";
		std::cin >> zadolzenost;
		std::cout << "Имеется ли поручитель? (1 - да 2 - нет): ";
		std::cin >> poruchitel;
		if ((vozrastofzaem >= 21 && vozrastofzaem <= 65) && zadolzenost == false && (dohod >= 80000 || poruchitel == true)) {
			std::cout << "Возраст заёмщика: " << vozrastofzaem << igg() << "Ежемесячный доход заёмщика: " << dohod << igg() << "Наличие просроченной задолженности: " << sigmaboy(zadolzenost) << igg() << "Наличие поручителя: " << sigmaboy(poruchitel) << igg() << "Кредит одобрен!";
		}
		else {
			std::cout << "Возраст заёмщика: " << vozrastofzaem << igg() << "Ежемесячный доход заёмщика: " << dohod << igg() << "Наличие просроченной задолженности: " << sigmaboy(zadolzenost) << igg() << "Наличие поручителя: " << sigmaboy(poruchitel) << igg() << "В кредите отказано!";
		}
		}
	else if (num_of_q == 14) {
		short igrok, deyst, itog;
		itog = 0;
		std::cout << "Задайте начальную позицию перснажа (от 0 до 9 включительно): ";
		std::cin >> igrok;
		std::cout << "Введите действие ( 1 - перемещение вправо, 2 - перемещение влево, 3 - остаться на месте): ";
		std::cin >> deyst;
		if (igrok >= 0 && igrok <= 9) {
			if ((igrok == 0 && deyst == 2) || (igrok == 9 && deyst == 1)) {
				std::cout << "Начальная позиция персонажа: " << igrok << igg() << "Код выбранного действия: " << deyst << igg() << "Итоговая позиция: " << itog << igg() << "Перемещение невозможно!";
			}
			else {
				if (igrok == 3 || igrok == 7) {
					if (deyst == 1 && igrok != 9) {
						itog = igrok++;
					}
					if (deyst == 2 && igrok != 0) {
						itog = igrok--;
					}
					if (deyst == 3) {
						itog == igrok;
					}
					std::cout << "Начальная позиция персонажа: " << igrok << igg() << "Код выбранного действия: " << deyst << igg() << "Итоговая позиция: " << itog << igg() << "Атака противника!";
				}
				else {
					if (deyst == 1 && igrok != 9) {
						itog = igrok + 1;
					}
					if (deyst == 2 && igrok != 0) {
						itog = igrok - 1 ;
					}
					if (deyst == 3) {
						itog = igrok;
					}
					itog = itog;
					std::cout << "Начальная позиция персонажа: " << igrok << igg() << "Код выбранного действия: " << deyst << igg() << "Итоговая позиция: " << itog << igg() << "Клетка пуста!";
				}
			}
		}
		else {
			std::cout << "ОШИБКА!!!";
		}

	}
	return 0;
}