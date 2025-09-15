#include <cstdio>
#include <stdio.h>
#include <cstdlib>

int convertBinaryToDecimal(char* str, int n) {
	int sum = 0;
	int power = 1;
	for (int i = n; i >= 0; i--) {
		if (str[i] == '1') {
			sum += power;
		}
		power *= 2;
	}
	return sum;
}

bool validateBinaryStr(char* str, int& n) {
	for (int i = 0; str[i] != 0; i++) {
		if (str[i] != '0' && str[i] != '1') {
			return false;
		}
		n = i;
	}
	return true;
}

int main()
{
	char str[33];
	printf("Ievadiet binaro skaitli : ");
	gets_s(str, _countof(str));
	int n = 0;
	while (!validateBinaryStr(str, n)) {
		printf("Ievaditais skaitlis ir nepareizs!\n");
		printf("Ievadiet binaro skaitli : ");
		gets_s(str, _countof(str));
	}
	printf("Decimalskaitlis : %d", convertBinaryToDecimal(str, n));

}

