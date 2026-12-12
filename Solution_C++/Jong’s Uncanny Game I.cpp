#include<bits/stdc++.h>
using namespace std;

int main(){
	int n,m,a,b;
	cin >> m;
	for(int j=0;j<m;j++){
		cin >> n;
		string op;
		a=0;
		b=0;
		cin >> op;
		for(int i=0;i<n;i++){
			if(i==0){
				if(op[i] == 'A' && op[i+1] == '_') a++;
				if(op[i] == 'B' && op[i+1] == '_') b++; 
			}
			else if(i==n-1){
				if(op[i] == 'A' && op[i-1] == '_') a++;
				if(op[i] == 'B' && op[i-1] == '_') b++; 
			}
			else{
				if(op[i] == 'A' && op[i-1] == '_') a++;
				if(op[i] == 'A' && op[i+1] == '_') a++;
				
				if(op[i] == 'B' && op[i-1] == '_') b++;
				if(op[i] == 'B' && op[i+1] == '_') b++; 
			}
		}
	}
	cout << a << " " << b;
    return 0;
}
