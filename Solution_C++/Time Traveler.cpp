#define lll __int128
#define ll long long 
#include<bits/stdc++.h>
using namespace std;
int main(){
	const int mod = 100001;
	ll a,b,c;
	cin >> a >> b >> c;
	lll d = (b*b)-(4*a*c);
	
	lll D = (lll) roundl(sqrtl((long double) d));
	
	lll x1 = ((-b) + D) / (2*a);
	lll x2 = ((-b) - D) / (2*a);
	
	ll F = ((x1+(5*x2))*(x1+(5*x2)));
	ll E = (((7*x1)+x2)*((3*x1)+x2));
	
	ll A = (ll)((F % mod) + mod) % mod;
	ll B = (ll)((E % mod) + mod) % mod;
	ll S = (((F*E) % mod) + mod) % mod;
	
	cout << A << "\n" << B << "\n" << S;
	
	return 0;
}
