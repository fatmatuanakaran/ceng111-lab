#include <iostream>
#include <cstdlib>
using namespace std;

int main(){
	int generate;
	int value;
	int evennum = 0;
	int oddnum = 0;

do{
cout << "Please pick a number generation value between 1-100." << endl;
cin >> generate;
} while (generate<1 || generate>100);

for (int i=0; i<generate; i++){
	int value = rand() % 100 +1;

	if (value%2==0){
		cout << value << " is an even number." << endl;
		evennum++;
	} else{
		cout << value << " is an odd number." <<  endl;
		oddnum++;}
	}

cout << "Even numbers: " << evennum << endl;
cout << "Odd numbers: " << oddnum << endl;

return 0;
}
