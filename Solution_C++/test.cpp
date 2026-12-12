#include<bits/stdc++.h>
using namespace std;
int main(){
    float num,sum=0;
    int n=0;
    while(true){
        cin >> num;
        if(num == -1){
            break;
        }
        sum += num;
        n++;
    }
    if(n==0){
        cout << "No Data";
        return 0;
    }
    cout << fixed << setprecision(2);
    cout << sum / n;
    return 0;
}