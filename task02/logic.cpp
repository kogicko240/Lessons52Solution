#include "logic.h"

//BASE CASE(fasle)
// number % 3 != 0 --> false

// recursion case
// f(81) --> f(27) --> f(9) --> f(3)

//

bool recursion(int number) {
	// base 

	if (number == 1) {
		return true;
	}
	if (number % 3 != 0) {
		return false;
	}

	

	return recursion(number / 3);
}

bool is_power_of_three(int number) {
	if (number <= 0) {
		return false;
	}
	return recursion(number);
}