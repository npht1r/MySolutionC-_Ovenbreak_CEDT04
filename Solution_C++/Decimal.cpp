#include<bits/stdc++.h>
using namespace std;

long gcd(long a, long b) {
 	if (b == 0) return a;
 	return gcd(b, a%b);
}

int main(){
	string a,b,c;
	cin >> a >> b >> c;
	if(stoi(c) == 0){
		double num = stoi(a);
		int n = b.size();
	    num += stoi(b) / pow(10,n);
	    num = num * pow(10,n);
	    
	    int top = num;
	    int low = pow(10,n);
	    int g = gcd(top,low);
	    string tmp1 = to_string(top/g);
		string tmp2 = to_string(low/g);
		cout << tmp1 << " / " << tmp2;

	}
	else{
		double num = stoi(a);
		int n = b.size();
		int m = c.size();
	    num += stoi(b) / pow(10,n); 
	    
	    num += stoi(c) / pow(10,n+m);
	    num += stoi(c) / pow(10,n+m+m);
	    double x = num * pow(10,n);
	    num *= pow(10,m+n);
	    
	    num = floor(num);
	    x = floor(x);
	    int top = num - x;
	    int low = pow(10,n+m) - pow(10,n);
   
	    int g = gcd(top,low);
	    string tmp1 = to_string(top/g);
		string tmp2 = to_string(low/g);
		cout << tmp1 << " / " << tmp2;
	}
	return 0;
}
