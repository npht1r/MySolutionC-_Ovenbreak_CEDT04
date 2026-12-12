#include<bits/stdc++.h>
using namespace std;
int main(){
	int o,e,d;
	cin >> o >> e >> d;
	if(o<30) cout << "LOW OXYGEN\n";
	if(e < 50) cout << "ENGINE ERROR\n";
	if(d>=70) cout << "HULL DAMAGE\n";
	if(!(o<30 || e<50 || d>=70)) cout << "ALL SYSTEMS STABLE";
	return 0;
}
