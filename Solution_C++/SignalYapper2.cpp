#include<bits/stdc++.h>
using namespace std;
int main(){
	int a,b,c,num,sum=0;
	cin >> a >> b >> c;
	while(true){
		cin >> num;
		if(num == -1){
			cout << sum;
			return 0;
		}
		else if(num == b){
			cout << sum << " ";
			sum = num-1;
		}
		else if(num == c){
			cout << sum << " ";
			sum = 0;
		}
		else if(num+sum > a){
			cout << sum << " ";
			sum = num - 1;
		}
		else sum += num - 1;
	}
}
