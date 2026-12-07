#pragma once
//ЗАДАНИЕ 1
int oplata_chasi(int a);
int stoimost_parkovki(int b);
//ЗАДАНИЕ 2
double skidkalol(double stoimost, double skidka);
double stoimostposle(double skidka, double nachalstoimost);
//ЗАДАНИЕ 3
bool requirments_lol(bool blokirovka, bool bilet, int vozrast);
//ЗАДАНИЕ 4
void receipt(std::string name, int price, int quantity);
//ЗАДАНИЕ 5
std::string logins(std::string n, std::string ln, std::string yr);
//ЗАДАНИЕ 6
std::string classification_of_product(int price, int quantity);
//ЗАДАНИЕ 7
double percent_of_test(double questions, double right);
bool fact_of_passing(double percent);
std::string test_passed_or_no(double percent);
//ЗАДАНИЕ 8
bool free_devilery(bool subscribe, int price);
int delivery_price(bool fd, int price, int kilometrs);
int finale_price_of_all(int price, int delivery_price);
//ЗАДАНИЕ 9
int zarplata(int chas, int stavk);
double prem(int chas, double zp);
double uder(double zp, double prem);
double raschet(double zp, double prem, double uder);
//ЗАДАНИЕ 10
bool prostoe(int chislo);
//ЗАДАНИЕ 11
bool propis(std::string password);
bool stroch(std::string password);
bool cifra(std::string password);
int trebovania(bool first, bool second, bool third, int size);
bool vse(bool first, bool second, bool third, int size);
//ЗАДАНИЕ 12
int factorial(int chislo);