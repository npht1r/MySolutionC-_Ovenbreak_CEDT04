#include<bits/stdc++.h>
using namespace std;

int main(){
	int d,r,l;
	cin >> d >> r >> l;
	int c=0;
	
	if(d<4|| r < 2 || (d+r)%2==1) c++; // 1
	if(r*15 < d) c++; // 2
	if(d+4 < l) c++; // 3
	
	if(c!=0){
		cout << "No " << c ;	
	}
	else{
		int s = (d + r + 4) / 2;
		cout << "Yes " << s/2 << " " << s - (s/2);
	}
	return 0;
}
