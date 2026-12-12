#include<bits/stdc++.h>
using namespace std;
int main(){
	string a,b;
	cin >> a >> b;
	vector <int> numbers(10);
	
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
	vector <long long int> fz(10,0);
	vector <long long int> s(10,0);
	reverse(ans.begin(), ans.end());
	while(ans[0]=='0' && ans.size()!=1){
    	ans.erase(ans.begin());
	}
	for(int i=0;i<ans.size();i++){
		cout << ans[i];
		fz[ans[i]-'0']++;
	}
	cout << "\n";
	long long int mx=1;
	sort(fz.begin(),fz.end());
	for(int i=0;i<10;i++){
		cout << fz[i] << " ";
		if(i==0){
			s[i]=1;
			continue;
		}
		if(fz[i]==fz[i-1]) s[i] = s[i-1]+1;
		else s[i] = 1;
		mx = max(mx,s[i]);
	}
	cout << "\n";
	for(int i=0;i<10;i++){
		if(s[i] == mx){
			cout << fz[i];
			return 0;
		}
	}
	return 0;
}
