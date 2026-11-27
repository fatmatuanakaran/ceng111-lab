#include <iostream>
using namespace std;

int main() {
	for (int i=1; i<=3; i++){
		int usrNum;
		cout << "Please enter an integer: ";
		cin >> usrNum;

		if (usrNum==0) {
			cout << "Your number is zero.\n";
		} else if (usrNum<0) {
		cout << "Your number is negative.\n";
		} else {
		cout << "Your number is positive.\n";
		}
	}
	return 0;
}
