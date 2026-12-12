#include<bits/stdc++.h>
using namespace std;
int main(){
	int f,s;
	bool r;
	bool h1=false,h2=false,h3=false;
	cin >> f >> s >> r;
	if(f >= 200 && s <= 4) h1 = true;
	if(f < 300 || s == 8) h2 = true;
	if(f*s > 1200) h3 = true;
	
	int c=0;
	if(h1 == r){
		h1 = true;
		c++;	
	}
	else h1 = false;
	if(h2 == r){
		h2 = true;
		c++;	
	}
	else h2 = false;
	if(h3 == r){
		h3 = true;
		c++;	
	}
	else h3 = false;
	
	cout << "H1: ";
	if(h1) cout << "SURVIVED";
	else cout << "ELIMINATED";
	cout << "\n";
	
	cout << "H2: ";
	if(h2) cout << "SURVIVED";
	else cout << "ELIMINATED";
	cout << "\n";
	
	cout << "H3: ";
	if(h3) cout << "SURVIVED";
	else cout << "ELIMINATED";
	cout << "\n";

	cout << "VS State: ";
	if(c == 0) cout << "COLLAPSE";
	else if(c == 1) cout << "UNIQUE";
	else cout << "AMBIGUOUS";
	return 0;
}
