#include <bits/stdc++.h>
using namespace std;

int main() {
    int n,num;
    cin>>n;  
    
    int mn = INT_MAX, mx = INT_MIN;

    for (int i = 0; i < n; i++) {
        cin>>num;
        mn = min(num,mn);
        mx = max(num,mx);
    }
    cout<<min<<"\n"<<max;
    return 0;
}
