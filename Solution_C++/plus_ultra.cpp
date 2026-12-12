#include<bits/stdc++.h>
using namespace std;
int main(){
	string a,b;
	cin >> a >> b;
	vector <long long int> numbers(10);
	
	for(int i=0;i<10;i++){
		cin >> numbers[i];
	}
	int i=a.size()-1;
	int j=b.size()-1;
	int tmp=0;
	string ans;
	while(true){
		if(i<0 && j<0){
			if(tmp != 0){
				ans.push_back(char(tmp + '0'));
			}
			break;
		}
		else if(i>=0 && j>=0){
			int A=numbers[int(a[i]-'0')];
			int B=numbers[int(b[j]-'0')];
			int sum = A+B+tmp;
			ans.push_back(char((sum%10) + '0'));
			tmp = sum/10;
			i--;
			j--;
		}
		else if(i>=0 && j<0){
			int A=numbers[int(a[i]-'0')];
			int sum = A+tmp;
			ans.push_back(char((sum%10) + '0'));
			tmp = sum/10;
			i--;
		}
		else if(j>=0 && i<0){
			int B=numbers[int(b[j]-'0')];
			int sum = B+tmp;
			ans.push_back(char((sum%10) + '0'));
			tmp = sum/10;
			j--;
		}
	}
	reverse(ans.begin(), ans.end());
	while(ans[0]=='0' && ans.size()!=1){
    	ans.erase(ans.begin());
	}
	
	cout << ans;
	
	return 0;
}
