#include "logic.h"

int main() {
	cout << (is_power_of_three(-1) ? "YES" : "NO") << endl;
	cout << (is_power_of_three(0) ? "YES" : "NO") << endl;
	cout << (is_power_of_three(1) ? "YES" : "NO") << endl;
	cout << (is_power_of_three(3) ? "YES" : "NO") << endl;
	cout << (is_power_of_three(243) ? "YES" : "NO") << endl;
}