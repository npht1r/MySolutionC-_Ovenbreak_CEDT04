#include<bits/stdc++.h>
#define ll long long

using namespace std;
int main(){
    long double num;
    cin >> num;
    if(num >= 1000000000){
    	double B=num/1000000000.0;
    	cout << B << "\n";
    	string tmp = to_string(B);
    	int index = tmp.find('.');
    	cout << tmp <<" ";
    	B = round(B * 1.0) / 1.0;
    	cout << B << "B";
	}
	else if(num >= 1000000){
		double M=num/1000000.0;
		cout << M << "\n";
    	M = round(M * 1.0) / 1.0;
    	cout << M << "M";
	}
	else if(num >= 1000){
		double K=num/1000.0;
		cout << K << "\n";
    	K = round(K * 1.0) / 1.0;
    	cout << K << "K";
	}
	else cout << num;
    return 0;
}
