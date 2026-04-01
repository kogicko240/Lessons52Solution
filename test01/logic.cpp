#include "logic.h"

int recusion(int number) {
	//BASE CASE
	if (number < 10) {
		return number;
	}

	return recusion(number / 10) + number % 10;
}

int sum_of_digits(int number) {
	number *= (number < 0 ? -1 : 1);
	return recusion(number);

}