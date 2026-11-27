#include <iostream>
#include <string>
using namespace std;
int main() {
	int number1;
	int number2;
	cout << "Please enter your first integer, in between 1-10:\n";
	cin >> number1;
	
	cout << "Please enter your second integer, in between 11-20:\n";
	cin >> number2;

	cout << number1 << '\n';
	cout << number2 << '\n';

	for (int i = number1; i <= number2; ++i) {
		std::cout << i << '\n';
		}
	return 0;
	}
