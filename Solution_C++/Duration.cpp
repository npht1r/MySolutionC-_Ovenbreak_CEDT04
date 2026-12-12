#include <iostream>
using namespace std;
int main() {
    int day_s = 86400;
    int h1,m1,s1, h2,m2,s2;
    cin >> h1 >> m1 >> s1 >> h2 >> m2 >> s2;
    int t1 = h1*60*60 + m1*60 + s1;
    int t2 = h2*60*60 + m2*60 + s2;
    int sum = ((t2-t1) + day_s) % day_s;
    cout << sum / 3600 << ":";
	sum -= (sum/3600) * 3600;
	cout << sum / 60 << ":"; 
	sum -= (sum/60) * 60;
	cout << sum;
    return 0;
}

