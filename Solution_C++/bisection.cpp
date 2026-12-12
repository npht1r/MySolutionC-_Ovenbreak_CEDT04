#include<bits/stdc++.h>
using namespace std;
int main(){
    double a;
    cin >> a;
    double L=0,U=a;
    double x=(L+U)/2.0;
    while(true){
        double val = pow(10.0, x);

        if (abs(a - val) <= pow(10.0, -10.0) * max(a, val)) break;
        if(pow(10.0,x) > a) U=x;
        else L=x;
        x = (U+L) / 2.0 ;
    }
    
    cout << x;
}