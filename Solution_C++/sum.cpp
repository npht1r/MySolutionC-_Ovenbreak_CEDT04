#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,a,b;
	cin >> n;
	vector <int> v(n);
	vector <int> qsum(n,0);
	
	for(int i=0;i<n;i++){
		cin >> v[i];
	}
	//     2    4
	cin >> a >> b;
	for(int i=0;i<n;i++){
		if(i==0) qsum[0] = v[0];
		else qsum[i] = qsum[i-1] + v[i];
	}
	for(int i=0;i<n;i++){
		cout << qsum[i] << " ";
	}
	cout << "\n";
	cout << qsum[b]-qsum[a-1];
}
