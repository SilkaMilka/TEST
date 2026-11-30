#include <iostream>
#include <string>
#include <windows.h>
#include "Functionsig.h"



int masswin(){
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
	if(num_of_q == 1){
		std::cout << "\nПрограмма — это набор инструкций, которые компьютер может выполнить для решения конкретной задачи.";
		std::cout << "\nКомпилятор — это программа - переводчик, которая преобразует исходный код(текст на языке программирования) в машинный код(набор инструкций, понятных процессору).";
		std::cout << "\nКомпиляция — сам процесс перевода исходного кода в машинный.";
		std::cout << "\nИсполняемый файл — это файл, содержащий готовые к исполнению машинные инструкции.Его можно запустить на компьютере.";
		std::cout << "\nСреда разработки(IDE) — комплекс инструментов(редактор, компилятор, отладчик), который упрощает написание, тестирование и отладку программ.";
		std::cout << "\nФункция main — это точка входа в программу. С неё начинается выполнение кода. В языках C и C++";
		std::cout << "\nПеременная — это именованная область памяти, предназначенная для хранения данных.";
		std::cout << "\nОбъявление — указание компилятору типа переменной и её имени.";
		std::cout << "\nИнициализация — присвоение переменной начального значения при её объявлении.";
		std::cout << "\nПрисваивание — операция записи значения в уже объявленную переменную с помощью оператора = . ";
		std::cout << "\nint	Целое число	Обычно 4 байта, диапазон зависит от разрядности.";
		std::cout << "\nfloat	Вещественное число(с плавающей точкой)	Обычно 4 байта, меньшая точность, чем double.";
		std::cout << "\ndouble	Вещественное число(с плавающей точкой)	8 байт, обеспечивает более высокую точность.";
		std::cout << "\nchar	Символ(один символ в кодировке ASCII)	Один байт, может хранить ASCII - код(например, 'A', 'b').";
		std::cout << "\nbool	Логическое значение(истина / ложь)	Ключевое слово для объявления логических переменных.";
		std::cout << "std::string	Строка(последовательность символов)	Класс из стандартной библиотеки C++, динамический массив.";
		std::cout << "Арифметические операторы — символы для математических действий: + (сложение), - (вычитание), * (умножение), / (деление).";
		std::cout << "Целочисленное деление — деление, при котором дробная часть отбрасывается.Например, 5 / 2 = 2, а не 2.5.В языках C / C++ результат всегда целочисленный.";
		std::cout << "Остаток от деления — оператор % возвращает остаток от деления.Например, 10 % 7 = 3.";
		std::cout << "std::cout — объект для вывода данных на консоль(экран).С его помощью печатается текст и значения переменных.";
		std::cout << "std::cin — объект для ввода данных с клавиатуры.Позволяет программе «запросить» у пользователя значение.";
		std::cout << "std::endl — манипулятор, который переводит строку и сбрасывает буфер вывода.Это заставляет экран обновиться, чтобы вы увидели результат.";
	}
	else if(num_of_q == 2) {
			int a1 = 15;
			int b1 = 30;
			int placeholder1;
			std::cout << "До: " << "a = " << a1 << ", " << "b = " << b1 << std::endl;
			placeholder1 = a1;
			a1 = b1;
			b1 = placeholder1;
			std::cout << "До: " << "a = " << a1 << ", " << "b = " << b1 << std::endl;
	}
	else if (num_of_q == 3) {
		double dlinna3, shirina3, ploshad2281,perimetr228;
		std::cout << "Введите длинну прямоугольника (в см): ";
		std::cin >> dlinna3;
		std::cout << "Введите ширину прямоугольника (в см): ";
		std::cin >> shirina3;
		ploshad2281 = shirina3 * dlinna3;
		perimetr228 = 2 * (shirina3 + dlinna3);
		std::cout << "Длинна прямоугольника: " << dlinna3 << " см";
		std::cout << "\nШирина прямоугольника: " << shirina3 << " см";
		std::cout << "\nПлощадь: " << ploshad2281 << " см^2";
		std::cout << "\nПериметр: " << perimetr228 << " см";
	}
	else if (num_of_q == 4) {
		double stoimost1, rasstoyanie1, rashod1, skoka1, csena1;
		std::cout << "Ведите Расстояние (в км): ";
		std::cin >> rasstoyanie1;
		std::cout << "Введите стоимость топлива (за 1 литр): ";
		std::cin >> stoimost1;
		std::cout << "Ведите Расход топлива (на 100 км): ";
		std::cin >> rashod1;
		skoka1 = rasstoyanie1 * (rashod1 * 0.01);
		csena1 = skoka1 * stoimost1;
		std::cout << "Нужно топлива (в литрах): " << skoka1 << std::endl << "Нужно денег на все топливо: " << csena1;
	}
	else if (num_of_q == 5) {
		std::string nameofgame1 = "Postal2";
		short godvipuska1 = 2003;
		short stoimost2 = 750;
		char vozrastogr1 = '0';
		bool dostupnost1 = true;
		std::cout << "Игра:\n";
		std::cout << "Название: " << nameofgame1 << std::endl;
		std::cout << "Год выпуска: " << godvipuska1 << std::endl;
		std::cout << "Стоимость (в рублях): " << stoimost2 << std::endl;
		std::cout << "Возрастное ограничение: " << vozrastogr1 << "+" << std::endl;
		std::cout << "Доступность: " << sigmaboy(dostupnost1) << std::endl;
	}
	else if (num_of_q == 6) {
		std::string marka1 = "Toyota";
		short godvipuska2 = 1999;
		int probeg1 = 50000;
		double toplivo1 = 50;
		std::cout << "До поездки: ";
		std::cout << "\n	Марка: " << marka1;
		std::cout << "\n	Год выпуска: " << godvipuska2;
		std::cout << "\n	Пробег (в км): " << probeg1;
		std::cout << "\n	Топливо в баке (в литрах): " << toplivo1;
		probeg1 += 150;
		toplivo1 -= 12.5;
		std::cout << "\nПосле поездки: ";
		std::cout << "\n	Марка: " << marka1;
		std::cout << "\n	Год выпуска: " << godvipuska2;
		std::cout << "\n	Пробег (в км): " << probeg1;
		std::cout << "\n	Топливо в баке (в литрах): " << toplivo1;
	}
	else if (num_of_q == 7) {
		double pi1 = 3.14159;
		double radius1, ploshad1, dlina1;
		std::cout << "Введите радиус окружности: ";
		std::cin >> radius1;
		ploshad1 = pi1 * (radius1 * radius1);
		dlina1 = 2 * pi1 * radius1;
		std::cout << "\nЧисло pi = " << pi1;
		std::cout << "\nРадиус = " << radius1;
		std::cout << "\nПлощадь окружности = " << ploshad1;
		std::cout << "\nДлина окружности = " << dlina1;

	}
	else if (num_of_q == 8) {
		short balance1 = 1000;
		std::cout << "\nНачальный баланс: " << balance1;
		SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN);
		std::cout << "\nПерсонаж получил 350 монет";
		balance1 += 350;
		SetConsoleTextAttribute(hConsole, originalAttributes);
		std::cout << "\nБаланс: " << balance1;
		SetConsoleTextAttribute(hConsole, FOREGROUND_RED);
		std::cout << "\nПерсонаж тратит 150 монет";
		balance1 -= 150;
		SetConsoleTextAttribute(hConsole, originalAttributes);
		std::cout << "\nБаланс: " << balance1;
		SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN);
		std::cout << "\nПерсонаж получил награду! Баланс удвоен";
		balance1 *= 2;
		SetConsoleTextAttribute(hConsole, originalAttributes);
		std::cout << "\nКонечный баланс: " << balance1;
	}
	else if (num_of_q == 9) {
		int posititeli1 = 10;
		std::cout << "\nНачальное кол-во поситителей: " << posititeli1;
		SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN);
		posititeli1++;
		std::cout << "\nПоситителей: " << posititeli1;
		posititeli1++;
		std::cout << "\nПоситителей: " << posititeli1;
		posititeli1++;
		std::cout << "\nПоситителей: " << posititeli1;
		SetConsoleTextAttribute(hConsole, FOREGROUND_RED);
		posititeli1--;
		std::cout << "\nПоситителей: " << posititeli1;
		posititeli1--;
		std::cout << "\nПоситителей: " << posititeli1;
		SetConsoleTextAttribute(hConsole, originalAttributes);
		std::cout << "\nИтоговое кол-во поситителей: " << posititeli1;
	}
	else if (num_of_q == 10) {
		int integeridk = 10;
		float floater = 3.1415;
		double doubler = 2.7;
		char character228 = 'S';
		bool boolevo = true;
		std::cout << "\nТип переменной: int, Значение переменной: " << integeridk << ", размер (в байтах): " << sizeof(integeridk);
		std::cout << "\nТип переменной: float, Значение переменной: " << floater << ", размер (в байтах): " << sizeof(floater);
		std::cout << "\nТип переменной: double, Значение переменной: " << doubler << ", размер (в байтах): " << sizeof(doubler);
		std::cout << "\nТип переменной: char, Значение переменной: " << character228 << ", размер (в байтах): " << sizeof(character228);
		std::cout << "\nТип переменной: bool, Значение переменной: " << boolevo << ", размер (в байтах): " << sizeof(boolevo);
	}
	else if (num_of_q == 11) {
		int a2 = 17;
		int b2 = 5;
		double a22 = a2;
		double b22 = b2;
		int delenieceloe1;
		double ostatok2, deleniedrobnoe1;
		ostatok2 = a2 % b2;
		delenieceloe1 = a2 / b2;
		delenieceloe1;
		deleniedrobnoe1 = a22 / b22;
		std::cout << "\nЗначение a: " << a2;
		std::cout << "\nЗначение b: " << b2;
		std::cout << "\nЦелочисленное деление: " << delenieceloe1;
		std::cout << "\nОстаток целочисленного деления: " << ostatok2;
		std::cout << "\nДробное деление: " << deleniedrobnoe1;
	}
	else if (num_of_q == 12) {
		double drobnoe1;
		std::cout << "Введите дробное число: ";
		std::cin >> drobnoe1;
		int celoe1 = drobnoe1;
		std::cout << "\nДробное число: " << drobnoe1;
		std::cout << "\nЦелая часть: " << celoe1;
		std::cout << "\nРазница: " << drobnoe1 - celoe1;
		std::cin >> drobnoe1;
	}
	else if (num_of_q == 13) {
		double celsii1, farengeiti1, kelvini1;
		std::cout << "Введите кол-во градусов цельсия: ";
		std::cin >> celsii1;
		farengeiti1 = (celsii1 * (9 / 5)) + 32;
		kelvini1 = celsii1 + 273.15;
		std::cout << "\nГрадусов по Цельсию: " << celsii1;
		std::cout << "\nГрадусов по Фаренгейту: " << farengeiti1;
		std::cout << "\nГрадусов по Кельвину: " << kelvini1;
	}
	else if (num_of_q == 14) {
		double metrs1, kilometrs1, mmetrs1, cmetrs1;
		std::cout << "Введите кол-во метров: ";
		std::cin >> metrs1;
		kilometrs1 = metrs1 / 1000;
		cmetrs1 = metrs1 * 100;
		mmetrs1 = metrs1 * 1000;
		std::cout << "\nМетров: " << metrs1;
		std::cout << "\nКилометров: " << kilometrs1;
		std::cout << "\nСантиметров: " << cmetrs1;
		std::cout << "\nМиллиетров: " << mmetrs1;
	}
	else if (num_of_q == 15) {
		int chasi1, stoimost2, dney1, zarabotok1;
		double zarabotokzaden1;
		std::cout << "Введите кол-во рабочик дней: ";
		std::cin >> dney1;
		std::cout << "Ведите кол-во отработанных часов: ";
		std::cin >> chasi1;
		std::cout << "Введите стоимость 1 часа работы: ";
		std::cin >> stoimost2;
		zarabotok1 = stoimost2 * chasi1;
		zarabotokzaden1 = zarabotok1 / dney1;
		std::cout << "\nКол-во рабочих дней: " << dney1;
		std::cout << "\nКол-во отработанных часов: " << chasi1;
		std::cout << "\nСтоимость 1 часа работы: " << stoimost2;
		std::cout << "\nЗаработок за весь период: " << zarabotok1;
		std::cout << "\nЗаработок за 1 день : " << zarabotokzaden1;

	}
	else if (num_of_q == 16) {
		int detey1, ostalos1, obshee1, na1rebenka1;
		std::cout << "Введите кол-во конфет: ";
		std::cin >> obshee1;
		std::cout << "Введите кол-во детей (отличное от 0): ";
		std::cin >> detey1;
		na1rebenka1 = obshee1 / detey1;
		ostalos1 = obshee1 % detey1;
		std::cout << "\nКол-во конфет: " << obshee1;
		std::cout << "\nКол-во детей: " << detey1;
		std::cout << "\nКонфет на 1 ребенка: " << na1rebenka1;
		std::cout << "\nОстатлось конфет: " << ostalos1;
	}
	else if (num_of_q == 17) {
		int stoimostv_nap1, stoimostv_des1, stoimost_nap1, stoimost_des1, napitki1, deserti1, summa1, sbor1, finale1;
		std::cout << "Введите стоимость 1 напитка: ";
		std::cin >> stoimost_nap1;
		std::cout << "Введите стоимость 1 десерта: ";
		std::cin >> stoimost_des1;
		std::cout << "Введите кол-во заказынных напитков: ";
		std::cin >> napitki1;
		std::cout << "Введите кол-во заказанных десертов: ";
		std::cin >> deserti1;
		stoimostv_nap1 = stoimost_nap1 * napitki1;
		stoimostv_des1 = stoimost_des1 * deserti1;
		summa1 = stoimostv_des1 + stoimostv_nap1;
		sbor1 = summa1 * 0.05;
		finale1 = summa1 + sbor1;
		std::cout << "\nСтоимость всех напитков: " << stoimostv_nap1;
		std::cout << "\nСтоимость всех десертов: " << stoimostv_des1;
		std::cout << "\nСтоимость всего заказа: " << summa1;
		std::cout << "\nРазмер сервисного сбора (5%): " << sbor1;
		std::cout << "\nИтоговая сумма для оплаты: " << finale1;
		}
	else if (num_of_q == 18) {
		std::string nazvanie2;
		int numofver, numofdop;
		std::cout << "Введите название продукта: ";
		std::cin >> nazvanie2;
		std::cout << "Введите номер основной версии: ";
		std::cin >> numofver;
		std::cout << "Введите номер дополнительной версии: ";
		std::cin >> numofdop;
		std::cout << nazvanie2 << " " << numofver << "." << numofdop;
	}
	else if (num_of_q == 19) {
		std::string name3;
		int vozrast2;
		bool podpiska1 = true;
		bool probniy1 = false;
		std::cout << "Введите полное имя: ";
		std::cin  >> name3;
		std::cout << "Введите свой возраст (в полных годах): ";
		std::cin >> vozrast2;
		std::cout << "\nИмя пользователя: " << name3;
		std::cout << "\nВозраст пользователя: " << vozrast2;
		std::cout << "\nПлатная подписка = " << sigmaboy(podpiska1);
		std::cout << "\nДоступ к пробному периоду = " << sigmaboy(probniy1);
	}
	else if (num_of_q == 20) {
		float a5, b5, c5, Vcm1, Vlt1, S1;
		SetConsoleTextAttribute(hConsole, FOREGROUND_RED);
		std::cout << "ВСЕ ВВЕДЁННЫЕ ДАННЫЕ ДОЛЖНЫ БЫТЬ БОЛЬШЕ НУЛЯ И В САНТИМЕТРАХ!!!";
		SetConsoleTextAttribute(hConsole, originalAttributes);
		std::cout << "\nВведите длинну коробки: ";
		std::cin >> a5;
		std::cout << "Введите ширину коробки: ";
		std::cin >> b5;
		std::cout << "Введите высоту коробки: ";
		std::cin >> c5;
		S1 = 2 * (a5 * b5 + a5 * c5 + b5 * c5);
		Vcm1 = a5 * b5 * c5;
		Vlt1 = Vcm1 / 1000;
		std::cout << "Длинна коробки = " << a5 << " cm";
		std::cout << "\nШирина коробки = " << b5 << " cm";
		std::cout << "\nВысота коробки = " << c5 << " cm";
		std::cout << "\nОбъем коробки в кубических сантиметрах = " << Vcm1 << " cm^3";
		std::cout << "\nОбъем коробки в литрах = " << Vlt1 << " L";
		std::cout << "\nПлощадь полной поверхности = " << S1 << " cm^2 ";
	}
	else if (num_of_q == 21) {
		int mosh1,  dney4, tarif2;
		double chasi3, obshiechasi1, stoimost3, energy1;
		std::cout << "Введите мощность устройства (в ваттах): ";
		std::cin >> mosh1;
		std::cout << "Введите кол-во часов работы устройства за 1 день (от 0 до 24): ";
		std::cin >> chasi3;
		std::cout << "Введите кол-во дней использования: ";
		std::cin >> dney4;
		std::cout << "Введите тариф на электроэнергию (в рублях за 1 киловатт-час): ";
		std::cin >> tarif2;
		obshiechasi1 = chasi3 * dney4;
		energy1 = (obshiechasi1 / 1000) * mosh1;
		stoimost3 = energy1 * tarif2;
		std::cout << "Мощность устройства: " << mosh1 << " Ватт";
		std::cout << "\nКол-во часов работы в день: " << chasi3;
		std::cout << "\nКол-во дней использования: " << dney4;
		std::cout << "\nТариф (кв-час): " << tarif2 << " Руб.";
		std::cout << "\nОбщее время работы: " << obshiechasi1 << " ч.";
		std::cout << "\nПотребление энергии: " << energy1 << " кВт*ч";
		SetConsoleTextAttribute(hConsole, FOREGROUND_GREEN);
		std::cout << "\nИтоговая стоимость: " << stoimost3 << " Руб.";
		SetConsoleTextAttribute(hConsole, originalAttributes);
	}
	else if (num_of_q == 22) {
		double chisla1[4], sum4, razn3, sred3;
		std::cout << "Введите первое число: ";
		std::cin >> chisla1[0];
		std::cout << "Введите второе число: ";
		std::cin >> chisla1[1];
		std::cout << "Введите третье число: ";
		std::cin >> chisla1[2];
		std::cout << "Введите четвертое число: ";
		std::cin >> chisla1[3];
		sum4 = chisla1[0] + chisla1[1] + chisla1[2] + chisla1[3];
		sred3 = sum4 / 4;
		razn3 = chisla1[0] - sred3;
		std::cout << "Первое число: " << chisla1[0];
		std::cout << "\nВторое число: " << chisla1[1];
		std::cout << "\nТретье число: " << chisla1[2];
		std::cout << "\nЧетвертое число: " << chisla1[3];
		std::cout << "\nСумма всех чисел: " << sum4;
		std::cout << "\nСреднее арифметическое всех чисел: " << sred3;
		std::cout << "\nРазность между первым числом  " << razn3;
	}
	else if (num_of_q == 23) {
		int stoimost5, kolvo2, skidka3, nalog1, skidka4, nalog2;
		double stoimostdo1, stoimostposle1, sumofskid1, sumofnalog1, itog2;
		std::cout << "\nВведите стоимость одной единицы товара (в рублях): ";
		std::cin >> stoimost5;
		std::cout << "\nВведите кол-во товара: ";
		std::cin >> kolvo2;
		std::cout << "\nВведите скидку (в процентах до 100%): ";
		std::cin >> skidka3;
		std::cout << "\nВведите размер налога (в процентах от 0%): ";
		std::cin >> nalog1;
		stoimostdo1 = kolvo2 * stoimost5;
		skidka4 = stoimostdo1 - ((stoimostdo1 * (100 - skidka3)) / 100);
		stoimostposle1 = stoimostdo1 - skidka4;
		nalog2 = stoimostposle1 - ((stoimostposle1 * (100 - nalog1)) / 100);
		itog2 = stoimostposle1 + nalog2;
		std::cout << "\nСтоимость одной единицы товара: " << stoimost5 << " Руб.";
		std::cout << "\nКол-во товара: " << kolvo2;
		std::cout << "\nСтоимость до скидки: " << stoimostdo1 << " Руб.";
		std::cout << "\nРазмер скидки: " << skidka3 << " % или " << skidka3 << " Руб.";
		std::cout << "\nСтоимость после скидки: " << stoimostposle1 << " Руб.";
		std::cout << "\nРазмер налога: " << nalog1 << " % или " << nalog2 << " Руб.";
		std::cout << "\nИтоговая стоимость: " << itog2 << " Руб.";
	}
	else if (num_of_q == 24) {
		int godrozdenia1, tekushigod1, pribvozrast1, cherez5let, cherez10let, cherez20let;
		std::cout << "Введите свой год рождения: ";
		std::cin >> godrozdenia1;
		std::cout << "Введите текущий год: ";
		std::cin >> tekushigod1;
		if (tekushigod1 >= godrozdenia1) {
			pribvozrast1 = tekushigod1 - godrozdenia1;
			cherez5let = pribvozrast1 + 5;
			cherez10let = pribvozrast1 + 10;
			cherez20let = pribvozrast1 + 20;
			std::cout << "Ваш приблизительный возраст: " << pribvozrast1 << " лет";
			std::cout << "\nВаш возраст через 5 лет: " << cherez5let;
			std::cout << "\nВаш возраст через 10 лет: " << cherez10let;
			std::cout << "\nВаш возраст через 20 лет: " << cherez20let;
		}
		else {
			std::cout << "\nОшибка!!!";
		}
	}
	else if (num_of_q == 25) {
		std::string nameofhero1;
		int zdorovie, potomzdorovie, nachalmoneti, potommoneti;
		double nachaluron, koofusil, potomuron;
		std::cout << "Введите имя персонажа: ";
		std::cin >> nameofhero1;
		std::cout << "Введите начальное здоровье персонажа: ";
		std::cin >> zdorovie;
		std::cout << "Введите начальный урон персонажа: ";
		std::cin >> nachaluron;
		std::cout << "Введите коэффициент усиления урона: ";
		std::cin >> koofusil;
		std::cout << "Введите начальное кол-во монет: ";
		std::cin >> nachalmoneti;
		std::cout << "\nБазовый урон персонажа " << nameofhero1 << " увеличен в " << koofusil << "x раз(а)!";
		potomuron = nachaluron * koofusil;
		std::cout << "\nПерсонаж " << nameofhero1 << " Получает 15 единиц урона! Здоровье уменьшено на 15 единиц!";
		potomzdorovie = zdorovie - 15;
		std::cout << "\nБонус!!!! Монеты персонажа " << nameofhero1 << " удваиваются!";
		potommoneti = nachalmoneti * 2;
		std::cout << "\nИмя персонажа: " << nameofhero1;
		std::cout << "\nНачальное здоровье персонажа: " << zdorovie;
		std::cout << "\nНачальный урон персонажа: " << nachaluron;
		std::cout << "\nКоэффициент усиления урона: " << koofusil;
		std::cout << "\nНачальное кол-во монет: " << nachalmoneti;
		std::cout << "\nИтоговое здоровье: " << potomzdorovie;
		std::cout << "\nУсиленный (итоговый) урон: " << potomuron;
		std::cout << "\nИтоговое кол-во монет: " << potommoneti;
	}
	return 0;
}