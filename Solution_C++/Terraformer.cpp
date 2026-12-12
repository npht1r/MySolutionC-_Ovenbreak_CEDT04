#include<bits/stdc++.h>
using namespace std;
int main(){
	int arr[10];
	for(int i=0;i<10;i++){
		cin >> arr[i];
	}
	int n,x,y,mx=INT_MIN,mn=INT_MAX;
	cin >> n;
	for(int i=0;i<n;i++){
		cin >> x >> y;
		for(int j=x;j<=y;j++){
			arr[j]--;
		}
	}
	double sum=0;
	for(int i=0;i<10;i++){
		mx = max(mx,arr[i]);
		mn = min(mn,arr[i]);
		sum += arr[i];
	}
	cout << fixed << setprecision(1);
	cout << mn << " " << mx << " " << sum/10.0;
	return 0;
}
