#include <iostream>
#include <cmath>
using namespace std;

float distance (float x1, float x2, float y1, float y2) {
	float d;
	d = sqrtf(pow((x2-x1),2) + pow((y2-y1),2));
	return d;
	}

int main(){
float x1, x2, y1, y2, d;
cout << "Please enter x1 value: ";
cin >> x1;

cout << "Please enter y1 value: ";
cin >> y1;

cout << "Please enter x2 value: ";
cin >> x2;

cout << "Please enter y2 value: ";
cin >> y2;

d = distance(x1, x2, y1, y2);
cout << d;
return 0;
}
