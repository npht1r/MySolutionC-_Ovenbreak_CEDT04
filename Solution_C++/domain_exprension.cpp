#include<bits/stdc++.h>
using namespace std;
int main(){
    int a,b,c;
    int x,y,z;
    
    cin >> a >> b >> c;
    cin >> x >> y >> z;
    double d = sqrt(pow(a-x,2) + pow(b-y,2));
    if(a==x && b==y && d==0 && c==z) cout <<"infinity\nyes";
    else if((x+z<a+c && x-z>a-c && y+z<b+c && y-z>b-c || a+c<x+z && a-c>x-z && b+c<y+z && b-c>y-z) && d < c+z){
    	int C=0;
    	if(x+z==a+c) C++;
    	if(x-z==a-c) C++;
    	if(y+z==b+c) C++;
    	if(y-z==b-c) C++;
    	if(a+c==x+z) C++;
    	if(a-c==x-z) C++;
    	if(b+c==y+z) C++;
    	if(b-c==y-z) C++;
    	cout << C << "\nyes";
	} 
    else if(d > c+z) cout << 0 << "\nno";
    else if(d == c+z) cout << 1 << "\nno";
    else cout << 2 << "\nyes";
    return 0;
}
