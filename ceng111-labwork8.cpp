#include <iostream>
using namespace std;

int main()
{
int inputCount;
int sum = 0;
int num;
int numCount[10];

do{
	cout << "How many numbers do you want to input? (max. 10) ";
	cin >> inputCount;} while(inputCount<1 || inputCount>10);

for (int i=0; i<inputCount; i++){
	do{
		cout << "Please enter number " << i+1 << ": ";
		cin >> num;
		} while (num<0 || num>100);
	numCount[i]= num;
	sum=sum+num;
	}

cout << "Inputted numbers: ";
for (int i=0; i<inputCount; i++){
	cout << numCount[i] << " ";
}

cout << "\nTotal: " << sum << endl;
cout << "Average: " << int(sum/inputCount) << endl;

return 0;
}
