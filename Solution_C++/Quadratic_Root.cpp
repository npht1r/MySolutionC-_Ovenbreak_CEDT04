#include<bits/stdc++.h>
using namespace std;
int main(){
    double a,b,c;
    cin >> a >> b >> c;
    double x1 = round((((-b) - sqrt((b*b) - (4.0*a*c))) /  (2.0*a))*1e3)/1e3;
    double x2 = round((((-b) + sqrt((b*b) - (4.0*a*c))) /  (2.0*a))*1e3)/1e3;
    cout << x1 << " " << x2;
    return 0;
}