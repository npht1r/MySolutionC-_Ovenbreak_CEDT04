#include<bits/stdc++.h>
using namespace std;
int main(){
    int n,m;
    cin >> n >> m;
    vector <vector <double>> v(n,vector <double> (m));
    for(int i=0;i<n;i++){
        for(int j=0;j<m;j++){
            cin >> v[i][j];
        }
    }
    
    for(int i=1;i<n-1;i++){
        for(int j=1;j<m-1;j++){
            double sum=0;
            for(int l=-1;l<=1;l++){
                for(int k=-1;k<=1;k++){
                    sum += v[i+l][j+k];
                }
            }
            sum /= 9.0;
            cout << (round(sum * 100) / 100.0)<< " ";
        }
        cout << "\n";
    }
    return 0;
}