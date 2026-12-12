#include<bits/stdc++.h>
using namespace std;
int main(){
	string a;
	double b;
	int c=1;
	cin >> a;
	cin >> b;
	for(int i=0;i<a.size();i++){
		if(a[i]=='-'||a[i]=='_'||a[i]==','||a[i]=='.') c++;
	}
	cout << c << " " << c * b;
	return 0;
}
