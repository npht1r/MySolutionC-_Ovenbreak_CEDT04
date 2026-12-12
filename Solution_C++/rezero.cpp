#include<bits/stdc++.h>
using namespace std;
int main(){
	int S_op,S,K,D;
	cin >> S >> K >> D >> S_op;
	int i=0;
	int tmp;
	if(S>= S_op){
		cout << i;
		return 0;
	}	
	while(true){
		if(S+(K - i * D) <= tmp){
			cout << "Give up";
			return 0;
		}
		tmp = S;
		S = S + (K - i * D);
		i++;
		if(S >= S_op) break;
	}
	cout << i; 
}
