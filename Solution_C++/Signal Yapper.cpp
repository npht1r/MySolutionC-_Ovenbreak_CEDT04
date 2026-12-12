#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,num;
	cin >> n;
	int mx=INT_MIN;
	int cnt=0;
	for(int i=0;i<n;i++){
		cin >> num;
		if(mx == num) cnt++;
		if(num > mx){
			cnt=1;
			mx = num;
		}
	}
	cout << mx << "-" << cnt;
	return 0;
}
