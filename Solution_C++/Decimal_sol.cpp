#include <bits/stdc++.h>
#define ll long long 
using namespace std;

ll gcd(ll a,ll b){
    if(b == 0) return a;
    return gcd(b, a % b);
}

int main(){
    string a,b,c;
    cin >> a >> b >> c;
	if(c == "") c = "0";
    int n = b.size();
    int m = c.size();

    string ab  = a + b;
    string abc= a + b + c;

    ll AB  = stoll(abc);
    ll ABC = stoll(abc);

	//cout << AB << " : " << ABC << "\n";
	
    ll top = ABC - AB;
    ll low = pow(10, n+m) - pow(10, n);
	
	//cout << top << " : " << low << "\n";
    ll g = gcd(top, low);

    cout << top/g << " / " << low/g;
    return 0;
}
