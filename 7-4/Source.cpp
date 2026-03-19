#include <iostream>
using namespace std;
// Atherton Bunner; digitize this TRON
// returns the first digit of the input
int firstDigit(int x) {
	int first = 0;
	while (x > 0) {
		first = x % 10;
		x /= 10;
	}
	return first;
}
// returns the last digit of the input
int lastDigit(int x) {
	int last = x % 10;
	return last;
}
// returns the amount of digits in the input
int digitCount(int x) {
	int count = 0;
	while (x > 0) {
		x /= 10;
		count++;
	}
	return count;
}
// main point of code
int main() {
	// digit?
	int input = 0;

	// enter digit
	while (!cin.fail()) {
		cout << "Enter number or Q to quit: ";
		cin >> input;
		if (cin.fail()) { // quitter
			cout << endl;
		}
		else { // blergh
			cout << "First digit: " << firstDigit(input) << " Last Digit: " << lastDigit(input) << " Number of digits: " << digitCount(input) << endl;
		}

	}
	return 0;
}