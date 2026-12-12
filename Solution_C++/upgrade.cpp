#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	cin >> n;
	int p = n%5;
	if(p == 0) cout << char((((n/5)-1)%26) + 'A');
	else if(p == 1) cout << "+";
	else if(p == 2) cout << "-";
	else if(p == 3) cout << "*";
	else if(p == 4) cout << "/";
	return 0;
}
