#include<bits/stdc++.h>
using namespace std;
bool arr[10] ;
int main(){
    string x;
    getline(cin,x);
    for(int i=0;i<x.size();i++){
        if(x[i] >= '0' && x[i] <= '9') arr[x[i]-'0'] = true;
    }
    bool c=true;
    vector <int> v;
    for(int i=0;i<10;i++){
        if(!arr[i]){
            v.push_back(i);
            c = false;
        }
    }
    if(c){
        cout << "None";
    }
    for(int i=0;i<v.size();i++){
        if(i == v.size()-1) cout << v[i];
        else cout << v[i] << ',';
    }
    return 0;
}