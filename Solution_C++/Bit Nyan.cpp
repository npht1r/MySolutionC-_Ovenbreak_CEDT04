#include<iostream>
#include<cmath>
#include<vector>
#include<string>
#include<algorithm>
using namespace std;
int main(){
	long long int q,n,x;
	cin >> q;
	vector <string> v;
	for(int i=0;i<q;i++){
		cin >> n >> x;
		int all_sum=0;
		for(int j=0;j<n;j++){
			string bits;
			cin >> bits;
			int sum=0;
			for(int l=0;l<x;l++){
				sum += int(bits[l]-'0') * int(pow(2,x-l-1));
			}
			all_sum += sum;
		}
		if(all_sum == 0){
			for(int l=0;l<x;l++){
				v[i].push_back("0");
			}
		}
		else{
			string ans;
			while(all_sum > 0){
				ans.push_back(int(all_sum%2) + '0');
				all_sum = all_sum / 2;
			}
			reverse(ans.begin(),ans.end());
			for(int l=ans.size()-x;l<ans.size();l++){
				v[i].push_back(ans[l]);
			}
		}
	}
	for(int i=0;i<q;i++){
		for(int j=0;j<v[i].size();j++){
			cout << v[i][j];
		}
		cout << "\n";
	}
	return 0;
}
