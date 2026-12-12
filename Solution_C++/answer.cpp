#include<bits/stdc++.h>
using namespace std;
int main(){
    string x,y;
    getline(cin,x);
    getline(cin,y);
    if(x.size() != y.size()) {
        cout <<"Incomplete answer";
        return 0;
    }
    int n=0;
    for(int i=0;i<x.size();i++){
        if(x[i] == y[i]) n++;
    }
    cout << n;
    return 0;
}