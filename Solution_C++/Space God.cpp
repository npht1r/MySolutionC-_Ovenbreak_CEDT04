#include<bits/stdc++.h>
using namespace std;
int main(){
	double a,b;
	cin >> a >> b;
	if(a < 0 || a > b){
		cout << "Invalid!";
		return 0;
	}
	double power = (a/b)*100;
	cout << power << "\n";
	if(power <= 100 && power >= 80) cout << "Remarkable";
	else if(power >= 50) cout << "Interesting";
	else if(power >= 30) cout << "Acceptable";
	else if(power >= 10) cout << "Normal";
	else cout << "Very weak";
}
