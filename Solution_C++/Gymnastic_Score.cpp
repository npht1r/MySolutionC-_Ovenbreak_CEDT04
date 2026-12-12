#include<bits/stdc++.h>
using namespace std;
int main(){
    double a,b,c,d,sum;
    int f=4;
    cin >> a >> b >> c >> d;
    sum = a+b+c+d;
    if(a<=b&&a<=c&&a<=d) sum-=a,f--;
    else if(b<=a&&b<=c&&b<=d) sum-=b,f--;
    else if(c<=a&&c<=b&&c<=d) sum-=c,f--;
    else if(d<=a&&d<=b&&d<=c) sum-=d,f--;

    if(a>=b&&a>=c&&a>=d) sum-=a,f--;
    else if(b>=a&&b>=c&&b>=d) sum-=b,f--;
    else if(c>=a&&c>=b&&c>=d) sum-=c,f--;
    else if(d>=a&&d>=b&&d>=c) sum-=d,f--; 
    
    sum /= double(f);
    sum = round(sum * 100.0) / 100.0;
    cout << sum;
    return 0;
}