#define NOMINMAX
#include <iostream>
#include <chrono>
#include <string>
#include <windows.h>
#include "Functionsig.h"
#include <thread>
#include <limits>
int mawadsawin() {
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
		std::cout << "1. Одномерный массив и назначение: Линейный набор однотипных данных под одним именем; нужен для удобного хранения и обработки больших объемов данных в циклах." << std::endl;
		std::cout << "2. Отличие от отдельных переменных: Одно общее имя, непрерывное расположение в памяти и возможность перебора по индексу в цикле." << std::endl;
		std::cout << "3. Элемент массива: Одна отдельная переменная (ячейка) внутри массива." << std::endl;
		std::cout << "4. Индекс элемента: Порядковый номер ячейки, необходимый для прямого доступа к ней (чтения или записи)." << std::endl;
		std::cout << "5. Начало индексации: Всегда с 0" << std::endl;
		std::cout << "6. Объявление vs инициализация: Объявление — просто выделение памяти (int a[5];), инициализация — задание начальных значений при создании (int a[5] = {1, 2, 3, 4, 5};)." << std::endl;
		std::cout << "7. Размер массива: Максимальное количество элементов в массиве; определяет объем выделяемой памяти и границу для циклов." << std::endl;
		std::cout << "8. Получение значения: Через квадратные скобки с указанием индекса: x = a[2];" << std::endl;
		std::cout << "9. Изменение элемента: Обращение по индексу с оператором присваивания: a[2] = 10;." << std::endl;
		std::cout << "10. Ошибка при индексе равном размеру: Из-за отсчета с нуля последний индекс равен размер - 1. Индекс, равный размеру, выходит за границы памяти массива (вызывает неопределенное поведение или сбой программы)." << std::endl;
		std::cout << "11. Удобство и ограничения: Удобнее при массовой обработке данных (поиск, сортировка). Главные ограничения: фиксированный размер, хранение только одного типа данных и отсутствие встроенной проверки выхода за границы." << std::endl;
	}
	else if (num_of_q == 2) {
		int sum = 0;
		int a[5];
		for (int i = 0; i < 5; i++) {
			std::cout << "Введите очки набранные в раунде num " << i + 1 << " (от -20 до 100): ";
			std::cin >> a[i];
		}
		for (int i = 0; i < 5; i++) {
			sum += a[i];
		}
		clr('p');
		std::cout << "Результаты всех пяти раундов:" << std::endl;
		clr('n');
		for (int i = 0; i < 5; i++) {
			std::cout << "Раунд num " << i << ": " << a[i] << std::endl;
		}
		clr('p');
		std::cout << "Результат первого / третьего / пятого раундов: " << a[0] << " / " << a[2] << " / " << a[4] << std::endl;
		clr('y');
		std::cout << "Общая сумма очков: " << sum << std::endl;
	}
	else if (num_of_q == 3) {
		int num_of_tov, postup, temp;
		int b[5] = { 12, 0, 7, 25, 4 };
		std::cout << "Остатки всех товаров: " << std::endl;
		for (int i = 0; i < 5; i++) {
			std::cout << "Кол-во товара num " << i + 1 << ": " << b[i] << std::endl;
		}
		std::cout << "Введите номер товара: ";
		std::cin >> num_of_tov;
		num_of_tov--;
		temp = b[num_of_tov];
		std::cout << "Введите кол-во поступившего товара: ";
		std::cin >> postup;
		if (postup >= 0) {
			b[num_of_tov] += postup;
		}
		else {
			clr('r');
			std::cout << "Кол-во поступишего товара отрицательное, отмена поставки";
			clr('n');
		}
		std::cout << "Кол-во товара до поступления: " << temp << igg() << "Полсе поступления: " << b[num_of_tov] << std::endl;
		std::cout << "Обновленные остатки всех товаров: " << std::endl;
		for (int i = 0; i < 5; i++) {
			std::cout << "Кол-во товара num " << i + 1 << ": " << b[i] << std::endl;
		}
	}
	else if (num_of_q == 4) {
		double obshaa = 0, srednyaa = 0, zero_income = 0;
		double c[7];
		for (int i = 0; i < 7; i++) {
			std::cout << "Введите выручку за день num " << i + 1 << ": ";
			std::cin >> c[i];
			if (c[i] == 0) {
				zero_income++;
			}
		}
		for (int i = 0; i < 7; i++) {
			obshaa += c[i];
		}
		srednyaa = obshaa / 7;
		std::cout << "Выручка за все дни: " << std::endl;
		for (int i = 0; i < 7; i++) {
			std::cout << "День num " << i + 1 << ": " << c[i] << std::endl;
		}
		std::cout << "Средняя выручка за день: " << srednyaa << std::endl;
		std::cout << "Кол-во дней с нулевой выручкой: " << zero_income;
	}
	else if (num_of_q == 5) {
		int godnie = 0, brak = 0, nomera_braka[10], izmerenia[10];
		for (int i = 0; i < 10; i++) {
			std::cout << "Введите размер детали num " << i + 1 << " (от 90 до 110): ";
			std::cin >> izmerenia[i];
		}
		for (int i = 0; i < 10; i++) {
			std::cout << "Деталь num " << i + 1 << ": ";
			if (izmerenia[i] >= 98 && izmerenia[i] <= 102) {
				std::cout << "деталь пригодная" << std::endl;
				godnie++;
			}
			else {
				std::cout << "деталь браковонная" << std::endl;
				brak++;
				nomera_braka[brak - 1] = i + 1;
			}
		}
		clr('y');
		std::cout << "Все бракованные детали:" << std::endl ;
		for (int i = 0; i < brak; i++) {
			std::cout << nomera_braka[i] << std::endl;
		}
		clr('p');
		std::cout << "Кол-во пригодных деталей: " << godnie << igg() << "Кол-во бракованных деталей: " << brak;
	}
	else if (num_of_q == 6) {
		int iskomiy, prevoe, sovpadenia = 0, aricules[8];
		bool welp = false;
		for (int i = 0; i < 8; i++) { //Ввод артикулов
			std::cout << "Введите артикул для товара num " << i + 1 << " (от 1000 до 9999): "; 
			std::cin >> aricules[i];
		}
		for (int i = 0; i < 8; i++) { // вывод артикулов
			std::cout << "Товар num " << i + 1 << ", атикул: " << aricules[i] << std::endl;
		}
		std::cout << "Введите искомый атикул: ";
		std::cin >> iskomiy;
		for (int i = 0; i < 8; i++) { // искомый артикул
			if (aricules[i] == iskomiy) {
				sovpadenia++;
				if (welp == false) {
					prevoe = i;
					welp = true;
				}
			}
		}
		clr('y');
		std::cout << "Искомый артикул: " << iskomiy << igg();
		if (sovpadenia == 0) {
			std::cout << "Совпадений не найдено";
		}
		else {
			std::cout << "Совпадений: " << sovpadenia << igg() << "Первое совпадение: Товар num " << prevoe;
		}
		clr('n');
	}
	else if (num_of_q == 7) {
		int results[6], minimalvar = 10000, maximumvar = - 10000, minimal[6], size_of_minimal = 0, maximum[6], size_of_maximum = 0;
		for (int i = 0; i < 6; i++) { // Сбор информации об очках
			std::cout << "Введите кол-во очков игрока num " << i + 1 << " (от -100 до 1000): ";
			std::cin >> results[i];
		}
		for (int i = 0; i < 6; i++) { // Вычисление минимальных и максимальных значений
			if (results[i] < minimalvar) {
				minimalvar = results[i];
			}
			else if (results[i] > maximumvar) {
				maximumvar = results[i];
			}
		}
		for (int i = 0; i < 6; i++) { // Вычисление совпадений со значениями
			if (minimalvar == results[i]) {
				minimal[size_of_minimal] = i + 1;
				size_of_minimal++;
			}
			else if (maximumvar == results[i]) {
				maximum[size_of_maximum] = i + 1;
				size_of_maximum++;
			}
		}
		clr('b');
		std::cout << "Минимальное кол-во баллов: " << minimalvar << igg() << "Игроки с этим кол-вом баллов: " << std::endl;
		for (int i = 0; i < size_of_minimal; i++) {
			std::cout << "Игрок num " << minimal[i] << std::endl;
		}
		clr('r');
		std::cout << "Максимальное кол-во баллов: " << maximumvar << igg() << "Игроки с этим кол-вом баллов: " << std::endl;
		for (int i = 0; i < size_of_maximum; i++) {
			std::cout << "Игрок num " << maximum[i] << std::endl;
		}
		clr('n');
	}
	else if (num_of_q == 8) {
		int catalog[7], sum_before = 0, sum_after = 0;
		for (int i = 0; i < 7; i++) {
			std::cout << "Введите исходную цену товара num " << i + 1 << ": ";
			std::cin >> catalog[i]; 
			sum_before += catalog[i];
		}
		for (int i = 0; i < 7; i++) {
			clr('y');
			std::cout << "Товар Num " << i + 1 << ": " << std::endl;
			clr('n');
			std::cout << "Цена: " << catalog[i] << std::endl;
			if (catalog[i] < 1000) {
				std::cout << "Скидка: 0%" << std::endl;
				std::cout << "Конечная цена: " << catalog[i] << std::endl;
				sum_after += catalog[i];
			}
			else if (catalog[i] >= 1000 && catalog[i] < 5000) {
				std::cout << "Скидка: 5%" << std::endl;
				std::cout << "Конечная цена: " << catalog[i] - (catalog[i] * 0.05) << std::endl;
				sum_after += catalog[i] - (catalog[i] * 0.05);
			}
			else if (catalog[i] >= 5000) {
				std::cout << "Скидка: 10%" << std::endl;
				std::cout << "Конечная цена: " << catalog[i] - (catalog[i] * 0.1) << std::endl;
				sum_after += catalog[i] - (catalog[i] * 0.1);
			}
		}
		clr('p');
		std::cout << "Стоимость католога до скидок: " << sum_before << std::endl;
		std::cout << "Стоимость каталога после скидок: " << sum_after << std::endl;
		std::cout << "Общая экономия: " << sum_before - sum_after;
		}

	else if (num_of_q == 9) {
		int uchetnoe[8], factichescoe[8], tovari[8], nedo = 0, rash = 0, izb = 0, izbitok_obem = 0, nedo_obem = 0; 
		for (int i = 0; i < 8; i++) {
			clr('y');
			std::cout << "Товар num " << i + 1 << ": " << std::endl;
			std::cout << "Введите учетное кол-во товара: ";
			std::cin >> uchetnoe[i];
			std::cout << "Введите фактическое кол-во товара: ";
			std::cin >> factichescoe[i];
			if ((factichescoe[i] - uchetnoe[i]) == 0) { // 0 недостача, 1 - расхождений нет, 2 - избыток
				tovari[i] = 1;
			}
			else if ((factichescoe[i] - uchetnoe[i]) < 0) {
				tovari[i] = 0;
				nedo_obem += factichescoe[i] - uchetnoe[i];
			}
			else if ((factichescoe[i] - uchetnoe[i]) > 0) {
				tovari[i] = 2;
				izbitok_obem += factichescoe[i] - uchetnoe[i];
			}
			std::cout << "Результат сверки: " << factichescoe[i] - uchetnoe[i] << " -> ";
			if (tovari[i] == 0) {
				std::cout << "Недосдача" << std::endl;
				nedo++;
			}
			else if (tovari[i] == 1) {
				std::cout << "Расхождений нет" << std::endl;
				rash++;
			}
			else if (tovari[i] == 2) {
				std::cout << "Избыток" << std::endl;
				izb++;
			}
		}
		clr('p');
		std::cout << "Кол-во видов товара (Недосдача / Расхождений нет / избыток): " << nedo << " / " << rash << " / " << izb << std::endl;
		std::cout << "Общее кол-во недостачи: " << nedo_obem;
		std::cout << "Общее кол-во избытка: " << izbitok_obem;
	}
	else if (num_of_q == 10) {
		int mesta[10] = {2, 2, 2, 2, 2, 2, 2, 2, 2, 2}, numer, command, bron = 0, otmena = 0, otkl = 0; // 2 - свободно, 1 - занято;
		strd(3);
		while (true){
			for (int i = 0; i < 10; i++) {
				numer = 0;
				command = 0;
				std::cout << "Место num " << i + 1 << ": ";
				if (mesta[i] == 2) {
					std::cout << "Свободно" << std::endl;
				}
				else if (mesta[i] == 1) {
					std::cout << "Занято" << std::endl;
				}
			}
			std::cout << "Введите номер места: "; // Ввод номер места
			std::cin >> numer;
			strd(1);
			if (numer == 0) {
				break;
			}
			while (true) {
				std::cout << "Введите команду (1 - забронировать место, 2 - отменить бронь):" << std::endl; // ввод команды
				std::cin >> command;
				if (command != 1 && command != 2 && command != 0) {
					strd(2);
					otkl++;
				}
				else{
					break;
				}
			}
			if (command == 0) {
				strd(2);
				std::cout << std::endl;
				break;
			}
			mesta[numer - 1] = command;
			if (command == 1) {
				bron++;
			}
			else if (command == 2) {
				otmena++;
			}
			strd(15);
		}
		std::cout << "Кол-во успешных бронирований: " << bron << std::endl;
		std::cout << "Кол-во успешных отмен: " << otmena << std::endl;
		std::cout << "Кол-во отклонённых операций: " << otkl << std::endl;
	}
	clr('n');
	return 0;
}