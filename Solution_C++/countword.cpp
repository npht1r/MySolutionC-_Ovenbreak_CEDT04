#include<bits/stdc++.h>
using namespace std;
int main(){
    string x,y;
    getline(cin,x);
    getline(cin,y);
    int n=0;
    if(x.size() > y.size() || x.empty() || y.empty()){
        cout << 0;
        return 0;
    }
    for(int i=0;i<y.size();i++){
        if(y[i] == '.' || y[i] == ',' ||y[i] == '"'  || y[i] == '\'' || y[i] == '(' || y[i] == ')' ) y[i] = ' ';
    }
    y.insert(y.size()," ");
    y.insert(0," ");
    for(int i=1;i<=y.size()-x.size();i++){
        if(y[i] == x[0]){
            bool c = true;
            for(int j=1;j<x.size();j++){
                if(x[j] != y[j+i]){
                    c=false;
                    break;
                }
                if(j==x.size()-1 && (y[i-1]!= ' ' || y[j+i+1] != ' ')){
                    c=false;
                    break;
                }
            }
            if(c) n++;
        }
    }
    cout << n;
    return 0;
}