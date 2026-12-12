#include<bits/stdc++.h>
using namespace std;



int main(){
    string id;
    cin >> id;
    int n[12];
    for(int i=0;i<12;i++){
        n[i] = id[i]-'0';
    }
    int x = (11 - (13*n[0] + 12*n[1] + 11*n[2] + 10*n[3] + 9*n[4] + 8*n[5] + 7*n[6] + 6*n[7] + 5*n[8] + 4*n[9] + 3*n[10] + 2*n[11]) % 11) % 10;
    for(int i=0;i<12;i++){
        if(i==0 || i==4  || i==9 || i==11) cout << id[i] << "-";
        else cout << id[i];
    }
    cout << x;
    return 0;
}