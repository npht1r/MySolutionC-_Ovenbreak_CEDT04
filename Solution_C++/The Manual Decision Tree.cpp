#include<bits/stdc++.h>
using namespace std;
int main(){
	int den,size;
	cin >> den >> size;
	cout << "DT Action: ";
	if(den <= 500){
		if(size <= 30) cout << "IGNORE";
		else cout << "SHOOT";
	}
	else{
		if(size <= 100) cout << "REFLECT";
		else cout << "WARP_EVADE";
	}
	return 0;
}
