#include <iostream>

using namespace std;
int main(){

    int sum = 0;
    int inputNum;
    int number;


    cout << "Please enter your input numbers: \n";
    cin >> inputNum;

    for(int i=0; i<inputNum; i++)
    {
        cout << "Enter number: ";
        cin >> number;
	while(number<0){
        cout << "Invalid number was entered. Enter number: ";
        cin >> number;
	}
	sum+=number;
    }
    cout << "Your total number is: " << sum;
    cout << "Your average is: " << sum/inputNum << endl;

    return 0;
}
