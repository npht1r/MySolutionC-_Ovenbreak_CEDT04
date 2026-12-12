#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,c=0;
	double sum=0;
	double num;
	cin >> n;
	for(int i=0;i<n;i++){
		cin >> num;
		if(num > 0){
			sum += num;
			c++;
		}
	}
	cout << fixed << setprecision(2);
	cout << "Cleaned ML Mean: " << sum/c;
	return 0;
}
