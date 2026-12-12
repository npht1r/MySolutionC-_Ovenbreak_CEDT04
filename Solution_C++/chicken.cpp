#include <iostream>
#include<iomanip>
#include<cmath>
using namespace std;

int main() {
	int x;
	double pi=M_PI;
	cin >> x;
	double paramater = 6 + (7*(0.4342944819*pow((x+1),1.2)));
	double radius = paramater / 2;
	double volume = double(4/3)*pi*(pow(radius,3));
	cout << volume ;
}
