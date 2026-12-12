#include<bits/stdc++.h>
using namespace std;
int main(){
	int x;
	cin >> x;
	if(x > 80) cout << "GUILTY (SEVERE)";
	else if(x > 60) cout << "GUILTY";
	else if(x > 31) cout << "UNDER INVESTIGATION";
	else cout << "NOT GUILTY";
}
