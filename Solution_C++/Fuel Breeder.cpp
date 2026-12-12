#include<bits/stdc++.h>
using namespace std;
int main(){
	double fuel;
	double lost;
	int day;
	double res;
	cin >> fuel >> day >> lost >> res;
	for(int i=1;i<=day;i++){
		fuel = fuel + (fuel*i);
		fuel *= lost;
	}
	cout << fixed << setprecision(3);
	cout << fuel << "\n";
	if(fuel == res) cout << "Just enough";
	else if(fuel > res) cout << "More than enough";
	else if(fuel < res/2) cout << "We're cooked";
	else cout << "Not enough";
	return 0;
}
