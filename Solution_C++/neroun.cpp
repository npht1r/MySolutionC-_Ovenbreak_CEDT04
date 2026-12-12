#include<bits/stdc++.h>
using namespace std;
int main(){
	double w11,w12,b1;
	double w21,w22,b2;
	double w31,w32,b3;
	double v1,v2,v3,v_out;
	double x,y;
	cin >> w11 >> w12 >> b1;
	cin >> w21 >> w22 >> b2;
	cin >> w31 >> w32 >> b3;
	cin >> v1 >> v2 >> v3 >> v_out;
	cin >> x >> y;
	
	double h1 = ((x*w11)+(y*w12)+b1);
	h1 = (exp(h1)-exp(-h1)) / (exp(h1)+exp(-h1));
	
	double h2 = ((x*w21)+(y*w22)+b2);  //sigmoi
	h2 = 1 / (1 + exp(-h2));
	
	double h3 = ((x*w31)+(y*w32)+b3);
	h3 = log(1 + exp(h3));
	
	cout << fixed << setprecision(6);
	
	cout << "h1 = " << h1 << "\n";
	cout << "h2 = " << h2 << "\n";
	cout << "h3 = " << h3 << "\n";
	
	double pro = ((h1*v1) + (h2*v2) + (h3*v3) + v_out);
	pro = 1 / (1 + exp(-pro));
	
	cout << "probability = " << pro;
}
