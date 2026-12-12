#include<bits/stdc++.h>
using namespace std;

double dis(double x1,double y1,double x2,double y2){
	return round(sqrt(pow(x2-x1,2) + pow(y2-y1,2)));
}

int main(){
	double xe,ye,re,rp,xm,ym;
	cin >> xe >> ye >> re >> rp >> xm >> ym ;
	double A,B,C,a,b,c;
	C = dis(xm,ym,xe,ye);
	B = round(abs(ym-ye));
	A = round(abs(xm-xe));
	c = round(re-rp);
	a = round((A * c) / C);
	b = round((B * c) / C);
	double x = xe;
	double y = ye;
	if(xm>x && ym>y) cout << x+a << " " << y+b;
	else if(xm<x && ym>y) cout << x-a << " " << y+b;
	else if(xm<x && ym<y) cout << x-a << " " << y-b;
	else if(xm>x && ym<y) cout << x+a << " " << y-b;
	
	else if(ym==y && xm>x) cout << x+a << " " << y+b;
	else if(ym==y && xm<x) cout << x-a << " " << y+b;
	else if(xm==x && ym>y) cout << x+a << " " << y+b;
	else if(xm==x && ym<y) cout << x+a << " " << y-b;
	
	return 0;
}
