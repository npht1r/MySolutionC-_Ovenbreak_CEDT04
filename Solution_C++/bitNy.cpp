#include<bits/stdc++.h>
using namespace std;
int main(){
	int n,m,x;
	cin >> n;
	for(int l=0;l<n;l++){
		cin >> m >> x;
		vector <int> sum(x,0);
		string num;
		for(int j=0;j<m;j++){
			cin >> num;
			int c=0,tmp;
			int index = sum.size()-1;
			for(int i=x-1;i>=0;i--,index--){
				tmp = ((num[i]-'0') + sum[index] + c);
				c = tmp / 2;
				sum[index] = tmp % 2;
			}
			while(c!=0){
				if(index < 0){
					sum.insert(sum.begin(),1);
					c=0;
				}
				else{
					tmp = c + sum[index];
					c = tmp / 2;
					sum[index] = tmp % 2;
					index--;
				}
			}
		}
		for(int i=sum.size()-x;i<sum.size();i++){
			cout << sum[i];
		}
		cout << "\n";
	}
	return 0;
}
