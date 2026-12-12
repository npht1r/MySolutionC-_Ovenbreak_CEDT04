#include<bits/stdc++.h>
using namespace std;
int main(){
	int seed = 7;
	int a=2;
	int c=3;
	int m=11;
	int next = (a * seed + c) % m;
	for(int i=1;i<=25;i++){
		cout << next << "\n";
		next = (a * next + c) % m;
	}
	return 0;
}
