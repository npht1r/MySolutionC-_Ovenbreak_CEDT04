#include<bits/stdc++.h>
using namespace std;
int main(){
	int n=3,m=3;
	//cin >> n >> m;
	// n=3 m=4
	//vector <int> r(n,0);   r = {0,0,0}
	vector <vector <int>> v(n, vector <int> (m));  // v = {{0,0,0,0},{0,0,0,0},{0,0,0,0}};
	for(int i=0;i<n;i++){
		for(int j=0;j<m;j++){
			cin >> v[i][j];
		}
	}
	
	for(int i=n-1;i>=0;i--){
		for(int j=0;j<m;j++){
			cout << v[i][j] << " ";
		}
		cout << "\n";
	}
}
