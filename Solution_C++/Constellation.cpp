#include<bits/stdc++.h>
using namespace std;

int main(){
	int n,m;
	cin >> n >> m;
	vector <vector <int>> ans(n,vector <int>(m));
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			cin >> ans[i][j];
		}
	}
	
	for(int i=0;i<n;i++){
		for(int l=0;l<3;l++){
			for(int j=0;j<m;j++){
				if(ans[i][j] == 1 && l==0) cout << "k\\=/k";
				if(ans[i][j] == 1 && l==1) cout << "k=k=k";
				if(ans[i][j] == 1 && l==2) cout << "k/=\\k";
				
				if(ans[i][j] == 2 && l==0) cout << "k/k\\k";
				if(ans[i][j] == 2 && l==1) cout << "=k=k=";
				if(ans[i][j] == 2 && l==2) cout << "k\\k/k";
				
				if(ans[i][j] == 3 && l==0) cout << "k=k=k";
				if(ans[i][j] == 3 && l==1) cout << "k=k=k";
				if(ans[i][j] == 3 && l==2) cout << "k=k=k";
				
				if(ans[i][j] == 4 && l==0) cout << "/kkk\\"; 
				if(ans[i][j] == 4 && l==1) cout << "kkkkk";
				if(ans[i][j] == 4 && l==2) cout << "\\kkk/";
				
				if(ans[i][j] == 5 && l==0) cout << "\\k=k/";
				if(ans[i][j] == 5 && l==1) cout << "k=k=k";
				if(ans[i][j] == 5 && l==2) cout << "/=k=\\";
				
				if(j != m-1) cout << "|";
			}
			cout << "\n";
		}
		
		for(int l=0;l<m;l++){
			if(i == n-1) continue;
			else if(l!=m-1) cout << "=====|";
			else cout << "=====\n";
		}
	}
	return 0;
}
