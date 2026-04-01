#include "logic.h"

int main() {
	cout << (equals(-12, 1) ? "YES" : "NO") << endl;
	cout << (equals(1223476, -123) ? "YES" : "NO") << endl;
	cout << (equals(-176, -1) ? "YES" : "NO") << endl;
	cout << (equals(12234567, 28) ? "YES" : "NO") << endl;
	cout << (equals(0, 5) ? "YES" : "NO") << endl;
	cout << (equals(5, 0) ? "YES" : "NO") << endl;
	cout << (equals(0, 0) ? "YES" : "NO") << endl;
	return 0;
}