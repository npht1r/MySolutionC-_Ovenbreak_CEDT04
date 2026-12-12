#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    for(int i=1;i<=n;i++){
        for(int j=1;j<=n-i+1;j++){
            if(j==n-i+1) cout << "*";
            else cout << ".";
        }
        for(int j=1;j<=i-1;j++){
            if(i==n) cout << "*";
            else cout << ".";
        }
        for(int j=1;j<=i-1;j++){
            if(i==n|| j == i-1) cout << "*";
            else cout << ".";
        }
        cout << "\n";
    }
    return 0;
}