#pragma once

int oplata_chasi(int a);
int stoimost_parkovki(int b);

double skidkalol(double stoimost, double skidka);
double stoimostposle(double skidka, double nachalstoimost);

bool requirments_lol(bool blokirovka, bool bilet, int vozrast);

void receipt(std::string name, int price, int quantity);

std::string logins(std::string n, std::string ln, std::string yr);