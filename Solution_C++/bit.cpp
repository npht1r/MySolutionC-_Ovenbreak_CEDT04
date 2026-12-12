#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,m,x;
	cin >> n ;
	for(int i=0;i<n;i++){
		cin >> m >> x;
		vector <int> sum(x+1,0);
		string bit;
		for(int j=0;j<m;j++){
			cin >> bit;
			int c=0;
			int t=x;
			for(int l=bit.size()-1;l>=0;l--,t--){
				int num_bit = bit[l]-'0';
				int sum_bit = sum[t] + num_bit;
				sum[t] = (sum_bit % 2) + c;
				c = sum_bit / 2;
			}
			if(c==0) sum.erase(sum.begin());
			else sum[t] = c;
		}
		for(int j=0;j<sum.size();j++){
			cout << sum[j];
		}
		cout << "\n";
	}
}
