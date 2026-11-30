#define NOMINMAX
#include <iostream>
#include <chrono>
#include <string>
#include <windows.h>
#include "Functionsig.h"
#include <thread>
#include <limits>
int maisdasdasdn() {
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
		//Анализ температуры.
		clr('r');
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		std::cout << "Все измерения указываются в цельсиях и их значения должны быть в диапазоне от -50 до 50, нажмите Enter что бы продолжить:";
		std::cin.get();
		strd(2);
		clr('n');
		int izmereniy;
		double min_temperature = 500, max_temperature = -500, temperature_more_than25 = 0, srednia_temperature, summa = 0, temp;
		std::cout << "Введите кол-во измерений (от 1 до 20): ";
		std::cin >> izmereniy;
		for (int i = 0; i < izmereniy; i++) {
			std::cout << "Введите результаты " << i + 1 << "-го измерения: ";
			std::cin >> temp;
			if (min_temperature > temp) {
				min_temperature = temp;
			}
			if (max_temperature < temp) {
				max_temperature = temp;
			}
			if (temp > 25) {
				temperature_more_than25++;
			}
			summa += temp;
		}
		srednia_temperature = summa / izmereniy;
		std::cout << "Кол-во измерений: " << izmereniy << std::endl;
		std::cout << "Минимальная температура: " << min_temperature << std::endl;
		std::cout << "Максимальная температура: " << max_temperature << std::endl;
		std::cout << "Сумма всех температур: " << summa << std::endl;
		std::cout << "Среднее значение: " << srednia_temperature << std::endl;
		std::cout << "Кол-во температур больше 25: " << temperature_more_than25 << std::endl;
	}
	else if (num_of_q == 2) {
		int pokupok, budged, temp_pokupka, kol_vo_uspeshnix = 0, kol_vo_otklonennih = 0, temp_budged;
		std::cout << "Введите первоначальный бюджет (от 0 до 100000): ";
		std::cin >> budged;
		std::cout << "Введите кол-во запланированных покупок (от 1 до 12): ";
		std::cin >> pokupok;
		std::cout << "Бюджет: " << budged << std::endl;
		std::cout << "Кол-во запланированных покупок: " << pokupok << std::endl;
		temp_budged = budged;
		for (int i = 0; i < pokupok; i++) {
			std::cout << "Введите стоимость " << i + 1 << " покупки (от 1 до 20000): ";
			std::cin >> temp_pokupka;
			if (temp_pokupka > budged) {
				clr('r');
				std::cout << "Покупка отклонена, недостаточно бюджета" << std::endl;
				clr('n');
				kol_vo_otklonennih++;
			}
			else {
				clr('g');
				std::cout << "Покупка одобрена" << std::endl;
				budged -= temp_pokupka;
				clr('n');
				kol_vo_uspeshnix++;
			}
			clr('y');
			std::cout << "Бюджет: " << budged << std::endl;
			clr('n');
		}
		std::cout << "Кол-во отклонённых покупок: " << kol_vo_otklonennih << std::endl;
		std::cout << "Кол-во одобренных покупок: " << kol_vo_uspeshnix << std::endl;
		std::cout << "Общая сумма потраченных денег: " << temp_budged - budged << std::endl;
		std::cout << "Окончательный остаток бюджета: " << budged << std::endl;
	}
	else if (num_of_q == 3) {
		int time_before_start, velichina_shaga, alert_signals = 0, normal_signals = 0;
		std::cout << "Введите кол-во секунд до запуска: ";
		std::cin >> time_before_start;
		std::cout << "Введите величину одного шага (от 2 до 60 включительно): ";
		std::cin >> velichina_shaga;
		strd(3);
		std::cout << "Начальное кол-во секунд до запуска: " << time_before_start << std::endl;
		std::cout << "Величина одного шага: " << velichina_shaga << std::endl;
		while (time_before_start >= 1) {
			if (time_before_start > 30) {
				std::cout << "Осталось: " << time_before_start << std::endl;
				time_before_start -= velichina_shaga;
				normal_signals++;
			}
			else if (time_before_start <= 30 && time_before_start > velichina_shaga) {
				clr('r');
				std::cout << "Осталось: " << time_before_start << " ПРЕДУПРЕЖДЕНИЕ!!!" << std::endl;
				time_before_start -= velichina_shaga;
				clr('n');
				alert_signals++;
			}
			else if (time_before_start <= velichina_shaga) {
				clr('r');
				std::cout << "Осталось: " << time_before_start << " ПРЕДУПРЕЖДЕНИЕ!!!" << std::endl;
				time_before_start -= time_before_start;
				clr('n');
				alert_signals++;
			}
			sleepfor(1);
		}
		clr('g');
		std::cout << "Осталось: 0 ПРОИЗВОДИТСЯ ЗАПУСК ОБОРУДОВАНИЯ" << std::endl;
		clr('y');
		std::cout << "Кол-во обычных сигналов: " << normal_signals << std::endl;
		std::cout << "Кол-во предупреждающих сигналов: " << alert_signals << std::endl;
		std::cout << "Общее кол-во сигналов: " << alert_signals + normal_signals << std::endl;
	}
	else if (num_of_q == 4) {
		int ocenki = 8, stetchik = 0, kol_vo_plox = 0, kol_vo_neyt = 0, kol_vo_pol = 0, srednee = 0;
		int* max_value_ig = new int;
		*max_value_ig = 2;
		int* idk = new int[*max_value_ig];
		while (ocenki != 0) {
			std::cout << "Введите оценку (от 1 до 5): ";
			if (ocenki == 1 || ocenki == 2) {
				kol_vo_plox++;
			}
			if (ocenki == 3) {
				kol_vo_neyt++;
			}
			if (ocenki == 4 || ocenki == 5) {
				kol_vo_pol++;
			}
			std::cin >> ocenki;
			if (stetchik == *max_value_ig) {
				std::cout << "Место для оценок закончилось, увеличиваем в 2 раза" << std::endl;
				int newMax_value_ig = *max_value_ig * 2;
				int* newidk = new int[newMax_value_ig];
				for (int i = 0; i < stetchik; i++) {
					newidk[i] = idk[i];
				}
				delete[] idk;
				idk = newidk;
				*max_value_ig = newMax_value_ig;
			}
			if (ocenki != 0) {
				idk[stetchik] = ocenki;
				stetchik++;
			}
		}
		for (int i = 0; i < stetchik; i++) {
			srednee = srednee + idk[i];
		}
		srednee /= stetchik;
		std::cout << "\nОбщее кол-во оценок: " << stetchik << std::endl;
		std::cout << "Кол-во плохих оценок: " << kol_vo_plox << std::endl;
		std::cout << "Кол-во нейтральных оценок: " << kol_vo_neyt << std::endl;
		std::cout << "Кол-во положительных оценок: " << kol_vo_pol << std::endl;
		std::cout << "Среднее арифметическое всех оценок:" << srednee << std::endl;
	}
	else if (num_of_q == 5) {
		int kol_vo_avto, kol_vo_nar = 0, kol_vo_pred = 0, kol_vo_norm = 0, obshie_shrafi = 0, speed_of_car;
		bool narushenie;
		std::cout << "Введите кол-во автомобилей (от 1 до 12): ";
		std::cin >> kol_vo_avto;
		for (int i = 0; i < kol_vo_avto; i++) {
			clr('y');
			std::cout << "Автомобиль " << i + 1 << std::endl;
			clr('n');
			std::cout << "Введите скорость: ";
			std::cin >> speed_of_car;
			std::cout << "Есть ли признак наличия предыдущего нарушения (1 - да, 0 - нет): ";
			std::cin >> narushenie;
			if (speed_of_car <= 60) {
				std::cout << "Категория: Без нарушения" << std::endl;
				kol_vo_norm++;
			}
			else if (speed_of_car - 60 <= 10 && speed_of_car - 60 >= 1) {
				std::cout << "Категория: С предупреждением" << std::endl;
				std::cout << "Превышение на " << speed_of_car - 60 << "КМ/Ч" << std::endl;
				kol_vo_pred++;
			}
			else if (speed_of_car - 60 <= 30 && speed_of_car - 60 >= 11) {
				kol_vo_nar++;
				std::cout << "Категория: Со штрафом" << std::endl;
				std::cout << "Штраф: 500 рублей ";
				if (narushenie == true) {
					obshie_shrafi += 1000;
					std::cout << "x 2 = 1000" << std::endl;;
					std::cout << "Превышение на " << speed_of_car - 60 << "КМ/Ч" << std::endl;
				}
				else {
					obshie_shrafi += 500;
					std::cout << std::endl;
					std::cout << "Превышение на " << speed_of_car - 60 << "КМ/Ч" << std::endl;
				}
			}
			else if (speed_of_car - 60 <= 50 && speed_of_car - 60 >= 31) {
				kol_vo_nar++;
				std::cout << "Категория: Со штрафом" << std::endl;
				std::cout << "Штраф: 1500 рублей ";
				if (narushenie == true) {
					obshie_shrafi += 3000;
					std::cout << "x 2 = 3000" << std::endl;;
					std::cout << "Превышение на " << speed_of_car - 60 << "КМ/Ч" << std::endl;
				}
				else {
					obshie_shrafi += 1500;
					std::cout << std::endl;
					std::cout << "Превышение на " << speed_of_car - 60 << "КМ/Ч" << std::endl;
				}
			}
			else if (speed_of_car - 60 > 50) {
				kol_vo_nar++;
				std::cout << "Категория: Со штрафом" << std::endl;
				std::cout << "Штраф: 3000 рублей ";
				if (narushenie == true) {
					obshie_shrafi += 6000;
					std::cout << "x 2 = 6000" << std::endl;
					std::cout << "Превышение на " << speed_of_car - 60 << "КМ/Ч" << std::endl;
				}
				else {
					obshie_shrafi += 3000;
					std::cout << std::endl;
					std::cout << "Превышение на " << speed_of_car - 60 << "КМ/Ч" << std::endl;
				}
			}
		}
		clr('g');
		std::cout << "Итоги: " << std::endl;
		clr('n');
		std::cout << "Кол-во проверенных автомобилей: " << kol_vo_avto << std::endl;
		std::cout << "Кол-во автомобилей без нарушения/с предупреждением/с нарушением: " << kol_vo_norm << "/" << kol_vo_pred << "/" << kol_vo_nar << std::endl;
		std::cout << "Общая сумма назначенных штрафов: " << obshie_shrafi;
		std::cout << std::endl;
	}
	else if (num_of_q == 6) {
		bool status_of_account, autorisation = false;
		int password = 4826, inputting_password, failed_attemps = 0, attemps = 0;
		std::cout << "Введите состояние блокировки аккаунта (1 - аккаунт заблокирован, 0 - аккаунт не заблокирован): ";
		std::cin >> status_of_account;
		for (int i = 0; i < 3; i++) {
			if (status_of_account == true) {
				std::cout << "Аккаунт заблокирован, авторизация невозможна";
				break;
			}
			std::cout << "Введите пароль (попыток осталось: " << 3 - i << "): ";
			std::cin >> inputting_password;
			attemps++;
			if (inputting_password == password) {
				clr('g');
				std::cout << "Успешная авторизация!" << std::endl;
				autorisation = true;
				clr('n');
				break;
			}
			else {
				failed_attemps++;
			}

		}
		if (failed_attemps == 3) {
			clr('r');
			std::cout << "Аккаунт заблокирован из-за большого количества неудачных авторизаций в целях безопасности" << std::endl;
			status_of_account = true;
			autorisation = false;
			clr('n');
		}
		std::cout << "Кол-во попыток входа: " << attemps << std::endl;
		std::cout << "Кол-во неудачных попыток входа: " << failed_attemps << std::endl;
		std::cout << "Итоговое состояние блокировки: " << sigmaboy(status_of_account) << std::endl;
		std::cout << "Результат авторизации: " << sigmaboy(autorisation);
	}
	else if (num_of_q == 7) {
		long chislo, znakov = 0, summa_numbers = 0, max_digit = -10000000000, temp_sim = -1;
		int numbers_inside_number[10];
		bool minus_status = false, similar_digits = false;
		std::cout << "Введите число (от -1000000000 до 1000000000): ";
		std::cin >> chislo;
		if (chislo < 0) {
			minus_status = true;
		}

		if (minus_status == true) {
			chislo *= -1;
		}

		if (chislo / 10 < 1) {
			znakov = 1;
		}
		else if (chislo / 10 >= 1 && chislo / 10 < 10) {
			znakov = 2;
		}
		else if (chislo / 10 >= 10 && chislo / 10 < 100) {
			znakov = 3;
		}
		else if (chislo / 10 >= 100 && chislo / 10 < 1000) {
			znakov = 4;
		}
		else if (chislo / 10 >= 1000 && chislo / 10 < 10000) {
			znakov = 5;
		}
		else if (chislo / 10 >= 10000 && chislo / 10 < 100000) {
			znakov = 6;
		}
		else if (chislo / 10 >= 100000 && chislo / 10 < 1000000) {
			znakov = 7;
		}
		else if (chislo / 10 >= 1000000 && chislo / 10 < 10000000) {
			znakov = 8;
		}
		else if (chislo / 10 >= 10000000 && chislo / 10 < 100000000) {
			znakov = 9;
		}
		else if (chislo / 10 >= 100000000 && chislo / 10 < 1000000000) {
			znakov = 10;
		}
		for (int i = 0; i < znakov; i++) {

		}
		for (int i = znakov - 1; i + 1 > 0; i--) { // Разбиение числа на цифры и загрузка их в массив
			int temp = chislo % 10;
			numbers_inside_number[i] = temp;
			chislo /= 10;
		}
		for (int i = 0; i < znakov; i++) { // Вычисление суммы всех цифр
			summa_numbers += numbers_inside_number[i];
		}
		for (int i = 0; i < znakov; i++) { //Вычисление максимального числа
			if (max_digit < numbers_inside_number[i]) {
				max_digit = numbers_inside_number[i];
			}
		}
		for (int i = 0; i < znakov; i++) { //Проверка на одинаковые соседние числа
			if (temp_sim == numbers_inside_number[i]) {
				similar_digits = true;
				break;
			}
			else {
				temp_sim = numbers_inside_number[i];
			}
		}
		for (int i = 0; i < znakov; i++) {
			std::cout << numbers_inside_number[i] << std::endl;
		}
		std::cout << "Сумма всех цифр числа: " << summa_numbers << std::endl;
		std::cout << "Максимальная цифра: " << max_digit << std::endl;
		std::cout << "Присутствуют одинаковые соседние числа: " << sigmaboy(similar_digits) << std::endl;
	}
	else if (num_of_q == 8) {
		int mode_of_work, zaryad, hours_of_working, actually_worked_hours = 0, one_time_work = 0, razryadilsa = 0;
		std::cout << "Введите начальный уровень заряда (от 0 до 100): ";
		std::cin >> zaryad;
		std::cout << "Введите планируемое кол-во часов работы (о 1 до 24): ";
		std::cin >> hours_of_working;
		std::cout << "Введите режим работы (1 - стандартный, 2 - повышенная производительность): ";
		std::cin >> mode_of_work;
		clr('g');
		std::cout << "Начальный уровень заряда: " << zaryad << std::endl;
		std::cout << "Планируемое кол-во часов работы: " << hours_of_working << std::endl;
		std::cout << "Режим работы: " << mode_of_work << std::endl;
		clr('c');
		std::cout << std::endl << "НАЧАЛО РАБОТЫ" << std::endl << std::endl;
		clr('n');
		for (int i = 0; i < hours_of_working; i++) {
			if (zaryad <= 20 && one_time_work == 0) {
				mode_of_work = 3;
				clr('r');
				std::cout << "Режим работы был сменен на энергосберегающий" << std::endl;
				one_time_work = 1;
				clr('n');
			}
			if (zaryad <= 5) {
				zaryad -= zaryad;
				razryadilsa = 1;
			}
			if (mode_of_work == 1) {
				clr('p');
				zaryad -= 12;
				std::cout << "Режим работы: Стандартный" << std::endl;
				std::cout << "Заряд: " << zaryad << std::endl;
			}
			else if (mode_of_work == 2) {
				clr('y');
				zaryad -= 19;
				std::cout << "Режим работы: Повышенная производительность" << std::endl;
				std::cout << "Заряд: " << zaryad << std::endl;
			}
			else if (mode_of_work == 3) {
				zaryad -= 5;
				std::cout << "Режим работы: Энергосберегающий" << std::endl;
				std::cout << "Заряд: " << zaryad;
			}
			std::cout << std::endl;
			clr('n');
			actually_worked_hours++;
		}
		
		std::cout << "Фактическое кол-во отработанных часов: " << actually_worked_hours << std::endl;
		std::cout << "Итоговый остаток заряда: " << zaryad << std::endl;
		std::cout << "Причина завершения работы: ";
		if (razryadilsa == 1) {
			std::cout << "Телефон разрядился" << std::endl;
		}
		else {
			std::cout << "Все часы отработаны" << std::endl;
		}
	}
	else if (num_of_q == 9) {
		int proverki, fact_kol_vo_proverok = 0, podryad = 0, trevoga = 1, bilo_li = 0;
		bool datchik_move = false, datchik_door = false, datchik_fire = false;
		std::cout << "Введите кол-во проверок (от 1 до 15): ";
		std::cin >> proverki;
		for (int i = 0; i < proverki; i++) {
			if (datchik_fire == true) {
				clr('r');
				trevoga = 4;
				std::cout << "Критическая тревога!" << std::endl;
				clr('n');
				break;
			}
			clr('y');
			std::cout << "Проверка num " << i + 1 << std::endl;
			clr('n');
			std::cout << "Пожарный датчик (1 - есть сигнал, 0 - нет сигнала): ";
			std::cin >> datchik_fire;
			std::cout << "Датчик двери (1 - есть сигнал, 0 - нет сигнала): ";
			std::cin >> datchik_door;
			std::cout << "Датчик движения (1 - есть сигнал, 0 - нет сигнала): ";
			std::cin >> datchik_move;
			if (datchik_door == true || datchik_move == true) {
				trevoga = 2;
				clr('r');  
				std::cout << "Предупреждение!" << std::endl;
				clr('n');
			}
			if (podryad == 1) {
				if (bilo_li == 0 && datchik_move == true) {
					clr('r');
					trevoga = 3;
					std::cout << "Тревога о проникновении!" << std::endl;
					bilo_li;
					clr('n');
				}
				else if (datchik_move == false) {
					podryad = 0;
				}
			}
			if (datchik_move == true) {
				podryad++;
			}
			if (bilo_li == 0 && datchik_move == true && datchik_door == true) {
				clr('r');
				trevoga = 3;
				std::cout << "Тревога о проникновении!" << std::endl;
				bilo_li = 1;
				clr('n');
			}
			fact_kol_vo_proverok++;
		}
		std::cout << "Фактическое кол-во проверок: " << fact_kol_vo_proverok << std::endl;
		std::cout << "Итоговый уровень опасности: ";
		if (trevoga == 1) {
			std::cout << "Нормальное состояние" << std::endl;
		}
		else if (trevoga == 2) {
			std::cout << "Предупреждение" << std::endl;
		}
		else if (trevoga == 3) {
			std::cout << "тревога о проникновернии" << std::endl;
		}
		else if (trevoga == 4) {
			std::cout << "Критическая тревога" << std::endl;
		}
		if (trevoga == 4) {
			std::cout << "Программа была завершена досрочно" << std::endl;
		}
		else {
			std::cout << "Программа не была завершена досрочно" << std::endl;
		}
	}
	clr('n');
	return 0;
}