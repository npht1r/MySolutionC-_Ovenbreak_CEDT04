#include<bits/stdc++.h>
using namespace std;
int main(){
	string op;
	cin >> op;
	int sum=0;
	for(int i=0;i<op.size();i++){
		if(i % 4 == 0) sum += int(op[i]) - '0';
		if(i % 4 == 1) sum -= int(op[i]) - '0';
		if(i % 4 == 2) sum *= int(op[i]) - '0';
		if(i % 4 == 3) sum /= int(op[i]) - '0';
	}
	cout << sum;
	return 0;
}
