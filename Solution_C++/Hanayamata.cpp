#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    vector <int> v(n+1);
    for(int i=1;i<=n;i++){
    	cin >> v[i];
	}
	int i=1,c=0;
	while(true){
		if(i > n) break;
		if(v[i] != i){
			swap(v[i],v[v[i]]);
			c++;
		}
		else i++;
	}
	cout << c;
    return 0;
}
