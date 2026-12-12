#include <iostream>
#include<iomanip>
#include<cmath>
using namespace std;

int main() {
	int x;
	cin >> x;
	cout << fixed << setprecision(2);
	double paramater = 6.0 + (7.0*log(pow((x+1.0),1.2)));
	double radius = paramater / 2;
	double volume = (4.0/3.0)*M_PI*(pow(radius,3.0));
	cout << volume ;
}
