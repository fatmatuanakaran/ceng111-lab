#include <iostream>
using namespace std;

void triple(int *value1, int *value2){
*value1 *= 3;
*value2 *= 3;
}

int main(){
int value1, value2;

cout << "Please enter value 1: \n";
cin >> value1;
cout << "Please enter value 2: \n";
cin >> value2;

triple(&value1, &value2);
cout << "Tripled values: " << value1 << " and " << value2 << "\n";

return 0;
}
