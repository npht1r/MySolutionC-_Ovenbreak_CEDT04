#include<bits/stdc++.h>
using namespace std;
int main(){
	int r1,g1,b1,r2,g2,b2;
	cin >> r1 >> g1 >> b1;
	cin >> r2 >> g2 >> b2;
	
	int diff = abs(r1-r2) + abs(g1-g2) + abs(b1-b2);
	if(diff >= 100) cout << "BANG!!!";
	else{
		if((100-diff) % 5 == 0) cout << ((100-diff)/5) - 1;
		else cout << ((100-diff)/5);
	}
	return 0;
}
