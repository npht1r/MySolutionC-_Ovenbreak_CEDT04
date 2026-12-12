#include<bits/stdc++.h>
using namespace std;
int main(){
    int num;
    cin >> num;
    if(num > 2000) cout << "Reject";
    else if(num > 1000) cout << 58;
    else if(num > 500) cout << 38;
    else if(num > 250) cout << 28;
    else if(num > 100) cout << 22;
    else cout << 18;

    return 0;
}