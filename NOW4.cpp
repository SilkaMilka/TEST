#define NOMINMAX
#include <iostream>
#include <string>
#include <windows.h>
#include "Functionsig.h"
#include <thread>
#include <limits>
int welpppp() {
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
		std::cout << "1. Цикл: многократное выполнение кода, пока верно условие (для автоматизации)" << std::endl;
		std::cout << "2. Итерация: один круг (шаг) выполнения цикла." << std::endl;
		std::cout << "3. Виды в C++: for, while, do while, range-based for." << std::endl;
		std::cout << "4. Части for: инициализация счетчика ; условие ; изменение счетчика." << std::endl;
		std::cout << "5. Счётчик: переменная, хранящая номер текущего шага." << std::endl;
		std::cout << "6. Роль условия: если истинно (true) — цикл идет дальше, если ложно (false) — стоп." << std::endl;
		std::cout << "7. Шаг цикла: шаг изменения счетчика (например, +1 или +2). Больше шаг — меньше итераций." << std::endl;
		std::cout << "8. Прямой и обратный: прямой считает вверх (0 -> 10), обратный — вниз (10 -> 0)." << std::endl;
		std::cout << "9. Может ли for не выполниться? Да, если условие ложно с самого начала.";
		std::cout << "10. Отличие while от for: в for всё в заголовке (для известного числа шагов), в while — только условие (для ожидания события)." << std::endl;
		std::cout << "11. Когда проверка в while: строго ДО выполнения тела." << std::endl;
		std::cout << "12. Отличие do while от while: while проверяет условие до тела, do while — после." << std::endl;
		std::cout << "13. Почему do while срабатывает минимум 1 раз: код выполняется сверху вниз, проверка стоит в самом конце." << std::endl;
		std::cout << "14. Бесконечный цикл: цикл без конца (когда условие всегда истинно или счетчик не меняется)." << std::endl;
		std::cout << "15. Оператор break: мгновенный выход из цикла." << std::endl;
		std::cout << "16. Оператор continue: пропуск остатка текущего шага и переход к следующему." << std::endl;
		std::cout << "17. Условие всегда истинно: программа зависнет в бесконечном цикле." << std::endl;
		std::cout << "18. Несколько переменных: можно (в for через запятую: for(int i=0, j=10; ...))." << std::endl;
		std::cout << "19. Вложенный цикл: цикл внутри цикла. На один шаг внешнего внутренний прокручивается целиком." << std::endl;
		std::cout << "20. Когда что брать: for — когда число шагов известно; while — когда ждем событие; do while — для меню и проверки ввода (сначала сделай, потом проверь).";
		std::cout << std::endl;
	}
	else if (num_of_q == 2) {
		for (int i = 0; i <= 10; i++) {
			std::cout << "Номер итерации: " << i << "; " << i;
		}
	}
	else if (num_of_q == 3) {
		int num_it = 1;
		std::cout << "Обратный отсчет! Запуск через..." << std::endl;
		for (int i = 20; i >= 1; i--) {
			std::cout << "Номер итерации: " << num_it << "; " << i << "..." << std::endl;
			num_it++;
		}
		std::cout << "Ракета запущена!";
	}
	else if (num_of_q == 4) {
		int stetchik = 0;
		std::cout << "Четные числа от 0 до 30: " << std::endl;;
		for (int i = 0; i <= 30; i++) {
			if (i % 2 == 0) {
				std::cout << i << std::endl;
				stetchik++;
			}
		}
		std::cout << "Всего четный чисел: " << stetchik;
	}
	else if (num_of_q == 5) {
		int stetchik1 = 0;
		int jjj = 1;
		for (int i = 30; i >= 0; i -= 3) {
			std::cout << "Номер итерации: " << jjj << "; " << i << std::endl;
			stetchik1++;
			jjj++;

		}
		std::cout << "Кол-во итераций: " << stetchik1;
	}
	else if (num_of_q == 6) {
		int nach, konech, jj = 1, stetchik2 = 0;
		std::cout << "Введите начально значение диапазона (от -100 до 100): ";
		std::cin >> nach;
		std::cout << "Введите начально значение диапазона (от -100 до 100 и оно должно быть больше или равно начальному): ";
		std::cin >> konech;
		std::cout << "Начальная граница диапазона: " << nach << std::endl;
		std::cout << "Конечная граница диапазона: " << konech << std::endl;
		if (konech >= nach) {
			for (; nach <= konech; nach++) {
				std::cout << "Номер итерации: " << jj << ", " << nach << std::endl;
				stetchik2++;
			}
			std::cout << "Кол-во чисел в последовательности: " << stetchik2;
		}

	}
	else if (num_of_q == 7) {
		short chislo_n;
		int summ = 0;
		std::cout << "Введите число N (Целое число в диапазоне от 1 до 100): ";
		std::cin >> chislo_n;
		std::cout << "N = " << chislo_n << std::endl;
		for (int i = 1; i < chislo_n; i++) {
			summ += i;
			std::cout << "Текущая итерация: " << i << ", " << i << ", сумма всех чисел во всех упомянутых итерациях: " << summ << std::endl;
		}
		std::cout << "Итоговая сумма: " << summ;
	}
	else if (num_of_q == 8) {
		int chislo;
		std::cout << "Введите целое число в диапазоне от -10 до 10: ";
		std::cin >> chislo;
		for (int i = 1; i <= 10; i++) {
			std::cout << "Номер итерации: " << i << ", Исходное число: " << chislo << ", ";
			chislo *= i;
			std::cout << "Результат умножения: " << chislo << std::endl;
		}
	}
	else if (num_of_q == 9) {
		int chislo_N1, factorial, temp = 1;
		std::cout << "Введите число N (целое число от 1 до 10): ";
		std::cin >> chislo_N1;
		std::cout << "Число N: " << chislo_N1 << std::endl;
		for (int i = 1; i <= chislo_N1; i++) {
			if (i == 1) {
				temp = i;
			}
			else if (i != 1) {
				temp = i - 1;
			}
			factorial = temp * i;
			std::cout << "Номер итерации: " << i << ", текущее значение счетчика: " << i << ", Накопленное произведение: " << factorial << std::endl;
		}
		std::cout << "Итоговое значение: " << factorial;
	}
	else if (num_of_q == 10) {
		int nachal, udvoenia;
		std::cout << "Введите начально число диапазона (целое число от 1 до 20): ";
		std::cin >> nachal;
		std::cout << "Введите кол-во удвоений (целое число от 1 до 8):";
		std::cin >> udvoenia;
		std::cout << "Начальное число: " << nachal << igg() << "Кол-во удвоений: " << udvoenia << std::endl;
		for (int i = 1; i <= udvoenia; i++) {
			std::cout << "Итерация num " << i << igg() << "Значение числа до удвоения: " << nachal << igg();
			nachal *= 2;
			std::cout << "Значение числа после удвоения: " << nachal << std::endl;
		}
		std::cout << "Итоговое значение числа: " << nachal;
	}
	else if (num_of_q == 11) {
		int diapazon_n;
		int naydennie = 0;
		std::cout << "Введите целое число N (в диапазоне от 1 до 100): ";
		std::cin >> diapazon_n;
		std::cout << "Введённое значение N: " << diapazon_n << std::endl;
		for (int i = 1; i <= diapazon_n; i++) {
			std::cout << "Итерация num " << i << igg() << "Проверяемое число: " << i << igg();
			if (i % 3 == 0) {
				naydennie++;
				std::cout << "Число кратно трём" << igg() << "Кол-во найденный чисел: " << naydennie << std::endl;

			}
			else {
				std::cout << "Число не кратно трём" << igg() << "Кол-во найденный чисел: " << naydennie << std::endl;
			}
		}
		std::cout << "Общее кол-во чисел кратных трём в данном диапазоне: " << naydennie;
	}
	else if (num_of_q == 12) {
		int toplivo, iznos, poluch_iznos;
		int stat_raund = 0, stat_toplivo = 0, stat_popolnenia = 0, stat_iznos = 0;
		std::cout << "Введите начальный запас топлива (целое число в диапазоне от 50 до 100): ";
		std::cin >> toplivo;
		std::cout << "Введите начальную прочность корпуса (целое число от 60 до 120): ";
		std::cin >> iznos;
		std::cout << "Начальный запас топлива: " << toplivo << igg() << "Начальный запас прочности: " << iznos << "Ожидаемое кол-во раундов: 20" << std::endl;
		for (int i = 1; i <= 20; i++) {
			stat_raund++;
			poluch_iznos = 0;
			std::cout << "Раунд " << i << std::endl;
			if (i % 4 == 0) {
				clr('g');
				std::cout << "	Корабль получил доп. топливо на станции снабжения! (+10)" << std::endl;
				toplivo += 10;
				stat_popolnenia++;
				clr('n');
			}
			if (toplivo <= 5) {
				stat_toplivo += toplivo;
				toplivo -= toplivo;
			}
			else {
				toplivo -= 6;
				stat_toplivo += 6;
			}
			if (iznos <= 1) {
				stat_iznos += iznos;
				iznos -= iznos;
				poluch_iznos += iznos;
			}
			else {
				iznos -= 2;
				stat_iznos += 2;
				poluch_iznos += 2;
			}
			if (i % 3 == 0) {
				clr('r');
				std::cout << "	Корабль попал под астероидное поле и получил доп урон! (-8)" << std::endl;
				if (iznos <= 7) {
					stat_iznos += iznos;
					poluch_iznos += iznos;
					iznos -= iznos;
				}
				else {
					stat_iznos += 8;
					poluch_iznos += 8;
					iznos -= 8;
				}
				clr('n');
			}
			std::cout << "	Корабль расходует 2 единицы топлива" << std::endl;;
			std::cout << "	Корабль получает " << poluch_iznos << " урона" << std::endl;
			std::cout << "	Оставшийся запас топлива: " << toplivo << std::endl;
			std::cout << "	Текущая прочность корпуса: " << iznos << std::endl;
			if (iznos == 0 || toplivo == 0) {
				break;
			}
		}
		std::cout << std::endl;
		clr('b');
		std::cout << "Кол-во фактически пройденных раундов: " << stat_raund << std::endl;
		std::cout << "Кол-во оставшегося топлива: " << toplivo << std::endl;
		std::cout << "Кол-во оставшейся прочности: " << iznos << std::endl;
		std::cout << "Общий расход топлива: " << stat_toplivo << std::endl;
		std::cout << "Кол-во пополнений: " << stat_popolnenia << std::endl;
		std::cout << "Суммарный полученный урон: " << stat_iznos << std::endl;
		std::cout << "Итог экспедиции: ";
		if (stat_raund == 20) {
			clr('g');
			std::cout << "Экспедиция заверширась успешно!";
		}
		else {
			if (iznos == 0 && toplivo != 0) {
				clr('r');
				std::cout << "Экспедиция завершилась досрочно из-за того что прочность корпуса закончилась";
			}
			else if (iznos != 0 && toplivo == 0) {
				clr('r');
				std::cout << "Экспедиция завершилась досрочно из-за того что топливо закончилось";
			}
			else if (iznos == 0 && toplivo == 0) {
				clr('r');
				std::cout << "Экспедиция завершилась досрочно из-за того что прочность корпуса и топливо закончились";
			}
		}
		std::cout << std::endl;

	}
	else if (num_of_q == 13) {
		int last_entered_number = 0;
		int numbers_entered_count = 0;
		while (true) {
			int number;
			std::cin >> number;
			std::cout << number;
			if (number == 0) {
				break;
			}
			else {
				numbers_entered_count++;
				last_entered_number = number;
			}
		}
	}
	else if (num_of_q == 14) {
		int Nach_chislo, kol_vo = 0;
		std::cout << "Введите начальное число (целое число от 1 до 100): ";
		std::cin >> Nach_chislo;
		std::cout << "Введённоё число: " << Nach_chislo << std::endl;
		while (Nach_chislo > 0) {
			Nach_chislo -= 1;
			kol_vo++;
			std::cout << "Число: " << Nach_chislo << igg() << "Кол-во выполненный уменьшений: " << kol_vo << std::endl;
		}
		std::cout << "Общее кол-во выполненный уменьшений: " << kol_vo;
	}
	else if (num_of_q == 15) { // Я не понял как делать это задание :( сделал как смог
		int chislolol, delenia = 1, chislaidk = 0;
		std::cout << "Введите число (от 1 до 1 000 000): ";
		std::cin >> chislolol;
		while (chislolol / delenia > 0) {
			delenia *= 10;
			chislaidk++;
			std::cout << "Число: " << chislolol << igg() << "Кол-во чисел: " << chislaidk << std::endl;
		}
		std::cout << "Общее кол-во цифр исходного числа: " << chislaidk;
	}
	else if (num_of_q == 16) {
		int chislo_kakoyeto = -2, proverki = 0;
		do {
			std::cout << "Кол-во попыток: " << proverki << igg() << "Введите число (от 1 до 10): ";
			std::cin >> chislo_kakoyeto;
			if (chislo_kakoyeto <= 10 && chislo_kakoyeto >= 1) {
				clr('g');
				std::cout << "Успешно" << std::endl;
				clr('n');
			}
			else if (!(chislo_kakoyeto <= 10 && chislo_kakoyeto >= 1)) {
				clr('r');
				std::cout << "Провал" << std::endl;
				clr('n');
			}
			proverki++;

		} while (!(chislo_kakoyeto <= 10 && chislo_kakoyeto >= 1));
		clr('b');
		std::cout << "Общее кол-во попыток: " << proverki;
	}
	else if (num_of_q == 17) {
		int balance = 100, deletes = 0;
		std::string choose = "10";
		clr('g');
		std::cout << "Начальный баланас: 100, Нажмите Enter что бы продолжить: ";
		std::cin.ignore(std::numeric_limits<std::streamsize>::max(), '\n');
		std::cin.get();
		strd(2);
		clr('b');
		auto menusummon = []() {
			clr('p');
			std::cout << "|          <| МЕНЮ |>          |" << std::endl;
			std::cout << "| 0. Завершить работу программы|" << std::endl;
			std::cout << "| 1. Получить 50 монет         |" << std::endl;
			std::cout << "| 2. Потратить 20 монет        |" << std::endl;
			clr('n');
			};
		while (choose != "0") {
			deletes = 0;
			menusummon();
			clr('b');
			std::cout << "Выберете действие из вышеперечисленных (введите цифру без пробелов): ";
			std::getline(std::cin, choose);
			deletes += 5;
			if (choose == "1") {
				strd(deletes);
				clr('y');
				std::cout << "Выбранное действие: 1. Получить 50 монет, Баланс = " << balance << " + 50 монет" << std::endl;
				balance += 50;
				clr('g');
				std::cout << "Баланс = " << balance << std::endl;
				clr('b');
				std::cout << "Нажмите Enter что бы продолжить: ";
				std::cin.get();
				deletes += 3;
				strd(deletes);
			}
			else if (choose == "2") {
				strd(deletes);
				clr('r');
				std::cout << "Выбранное действие: 2. Потратить 20 монет, ";
				if (balance >= 20) {
					std::cout << "Баланс = " << balance << " - 20 монет" << std::endl;
					balance -= 20;
				}
				else {
					std::cout << "Ошибка! Баланс не имеет в себе достаточное кол-во монет для траты" << std::endl;
				}
				clr('g');
				std::cout << "Баланс = " << balance << std::endl;
				clr('b');
				std::cout << "Нажмите Enter что бы продолжить: ";
				std::cin.get();
				deletes += 3;
				strd(deletes);
			}
			else if (choose == "0") {
				strd(deletes);
				clr('g');
				std::cout << "Выход выполнен успешно";
			}
			else if (choose.empty()) {
				strd(deletes + 1);
				std::cout << "Ошибка! Invalid input data, введите значение данное ниже!" << std::endl;
			}
			else {
				strd(deletes + 1);
				std::cout << "Ошибка! Invalid input data, введите значение данное ниже!" << std::endl;
			}
		}
	}
	else if (num_of_q == 18) {
		strd(1);
		int don = 1, todelete;
		double chisla[2], sum1;
		do {
			clr('n');
			std::cout << "Введите первое число: ";
			std::cin >> chisla[0];
			std::cout << "Введите второе число: ";
			std::cin >> chisla[1];
			sum1 = chisla[0] + chisla[1];
			clr('g');
			std::cout << "Сумма введённых чисел: " << sum1 << std::endl;
			clr('b');
			std::cout << "Продолжить вычисления?(1 - да, 0 - нет): ";
			std::cin >> don;
		} while (don != 0);
		clr('g');
		strd("all");
		std::cout << "Программа завершена!";
	}
	clr('n');
	return 0;
}