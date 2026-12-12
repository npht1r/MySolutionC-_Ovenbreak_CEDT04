#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,max_sanity;
	cin >> n >> max_sanity;
	int index = 0;
	int sanity = 0;
	string op;
	int num;
	while(true){
		cin >> op;
		if(op == "PRINT") break;
		cin >> num;	
		if(index == n) continue;
		if(op == "UP"){
			while(num > 0){
				if(index == n) break;
				num--;
				sanity += index + 1;
				index++;
				if(sanity >= max_sanity){
					index = 0;
					sanity = 0;
					max_sanity += 5;
				}
			}
		}
		else if(op == "REST"){
			sanity -= 5 * num;
			if(sanity < 0 ) sanity = 0;
		}
	}
	if(index == n){
		cout << "Happy Birthday Daniel\nP\n";
	}
	for(int i=n;i>=1;i--){
		for(int j=0;j<=n-i;j++){
			cout << "S";
		}
		if(index == i-1) cout << "P";
		cout << "\n";
	};
	return 0;
}
