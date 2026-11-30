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
// ЗАДАНИЕ 1
int oplata_chasi(int a) {
	if (a == 0) {
		return 0;
	}else {
		return (a + 59) / 60;
	}
	
}

int stoimost_parkovki(int b) {
	return b * 80;
}

// ЗАДАНИЕ 2

bool requirments_lol(bool blokirovka, bool bilet, int vozrast) {
	if (blokirovka == true) {
		return 0;
	}
	else {
		if (vozrast < 18) {
			return 0;
		}
		else {
			if (bilet == false) {
				return 0;
			}
			else {
				return 1;
			}
		}
	}
}