#include<bits/stdc++.h>
#include <iomanip>
using namespace std;
int main(){
    long double w,h;
    cin >> w >> h;
    cout << fixed << setprecision(15) ;
    cout << sqrt(w*h) / 60.0 << "\n";
    cout << 0.024265 * pow(w,0.5378) * pow(h,0.3964) << "\n";
    cout << 0.0333 * pow(w,0.6157 - (0.0188 * log10(w))) * pow(h,0.3);
    return 0;
}