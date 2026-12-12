#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	double percent;
	cin >> n;
	vector <double> v(n);
	for(int i=0;i<n;i++){
		cin >> v[i];
	}
	cin >> percent;
	percent = percent / 100.0;
	
	for(int i=n-1;i>=0;i--){
		double tmp = v[i] * percent;
		if(i==0) break;
		v[i] -= tmp;
		v[i-1] += tmp;
	}
	for(int i=0;i<n;i++){
		cout << v[i] << " ";
	}
	return 0;
}
