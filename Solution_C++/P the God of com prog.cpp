#include<bits/stdc++.h>
using namespace std;
int main(){
	int c=0;
	int n,m;
	cin >> n >> m;
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			if(i % 2 == 0){
				cout << char('A' + (c % 26)) << " ";
				c++;
			}
			else{
				cout << char('A' + ((c+m-j-1) % 26)) << " ";
				if(j == m-1) c+=m;
			}
			
		}
		cout << "\n";
	}
	return 0;
}
