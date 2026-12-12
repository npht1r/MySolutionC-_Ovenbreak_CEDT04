#include<bits/stdc++.h>
using namespace std;
int main(){
	string txt;
	cin >> txt;
	string orgin = txt;
	vector <int> keep(26,0);
	
	sort(txt.begin(),txt.end());
	//cout << txt;
	for(int i=0;i<txt.size();i++){
		keep[txt[i]-'a']++;
		if(keep[txt[i]-'a'] >= 2) keep[txt[i]-'a']-=2;
	}
	
	
	int c=true;
	for(int i=0;i<26;i++){
		if(keep[i] == 1){
			if(c==false){
				cout << -1;
				return 0;
			}
			c=false;
		}
	}
	
	int l=0,r=orgin.size()-1;
	int cnt=0;
	while(true){
		if(l==r || l>r || r<l) break;
		else if(orgin[l] == orgin[r]){
			l++;
			r--;
		}
		else{
			c=true;
			for(int i=r;i>l;i--){
				if(orgin[l] == orgin[i]){
					for(int j=i;j<r;j++){
						swap(orgin[j],orgin[j+1]);
						cnt++;
					}
					l++;
					r--;
					c=false;
					break;
				}
			}
			if(c){
				swap(orgin[l],orgin[l+1]);
				cnt++;
			}	
		}
	}
	cout << cnt << "\n";
	for(int i=0;i<txt.size();i++){
		if(i==0 && txt[i]!=txt[i+1]){
			char tmp = txt[i];
			txt.erase(i,1);
			txt.push_back(tmp);
			break;
		}
		else if(txt[i]!=txt[i+1] && txt[i] != txt[i-1]){
			char tmp = txt[i];
			txt.erase(i,1);
			txt.push_back(tmp);
			break;
		}
	}
	for(int i=txt.size()-1;i>=1;i--){
		if(txt[i] == txt[i-1]){
			char tmp = txt[i];
			txt.erase(i,1);
			txt.push_back(tmp);
		}
	}
	
	cout << txt;
}
