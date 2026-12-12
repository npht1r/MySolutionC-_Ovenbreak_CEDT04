#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,num,mx=INT_MIN;
	cin >> n;
	vector <int> v(1000010,0);
	for(int i=0;i<n;i++){
		cin >> num;
		v[num]++;
		mx = max(mx,num);
	}
	double sum=0;
	for(int i=0;i<=mx;i++){
		if(v[i] > 2) sum += 2.0;
		else sum += double(v[i]);
	}
	cout << ceil(sum/2);
}
