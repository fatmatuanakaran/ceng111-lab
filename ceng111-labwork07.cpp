#include <iostream>
using namespace std;
int main() {
	int size = 5;
	int count = 1;

	for (int i = 1; i <= size; i++) { //increasing part!!
		for (int j = 1; j <= size - i; j++) {
			cout << " "; //adding spaces to conjure up the diamond shape
		}
		for (int k = 1; k <= count; k++) {
			cout << "*"; //adding asterisks to show the "full" part
		}
		count += 2;
		cout << endl;
	}
	count -= 4;
	//----------------------------------------------------------------------------//
	for (int i = size - 1; i >= 1; i--) { //decreasing part!!
		for (int j = 1; j <= size - i; j++) {
			cout << " "; 
		}
		for (int k = 1; k <= count; k++) {
			cout << "*";
		}
		count -= 2; //decrease row count by 2 for the decreasing part of the diamond
		cout << endl;
	}
	return 0;
}
