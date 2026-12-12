#include<bits/stdc++.h>
using namespace std;
int main(){
	long double tf;
	long double rf;
	char x;
	cin >> tf >> x >> rf;
	if(x == 'k') tf *= 1000;
	if(x == 'm') tf *= 1000000;
	
	if(tf == rf) cout << "MESSAGE RECEIVED";
	else if(rf <= (double)95*tf/100)cout << "SIGNAL TOOLOW";
	else if(rf >= (double)105*tf/100) cout << "SIGNAL TOOHIGH";
	else cout << "PARTIAL MATCH";
}
