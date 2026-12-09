#pragma once
//ЗАДАНИЕ 1
void transfer(int& first_balance, int& second_balance, int tran_sum);
//ЗАДАНИЕ 2
void card_of_client(const std::string& name, const std::string& city, std::string number);
//ЗАДАНИЕ 3
std::string code_validator(std::string codes[], int num_of_code);
int number_of_numbers(std::string codes[], int num_of_code);
//ЗАДАНИЕ 4
int price_of_product(int& kol_vo, int& price);
double price_of_product(double& kol_vo, double& price);
//ЗАДАНИЕ 5
int dmg_calculator(int& dmg);
int dmg_calculator(int& dmg, int& bust_dmg);
//ЗАДАНИЕ 6
int num_of_null_elements(int arr[], const int& elements);
int sum_of_not_null_elements(int arr[], const int& elements);
int max_number_of_array(int arr[], const int& elements);