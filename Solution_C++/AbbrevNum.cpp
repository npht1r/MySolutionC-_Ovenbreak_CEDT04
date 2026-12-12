#include<bits/stdc++.h>
using namespace std;
int main(){
    string num;
    int n = num.size();
    cin >> num;
    if(n >= 4){
        num.erase(num.begin()+n-4,num.end());
        n = num.size();
        if(num[n-1]-'0' > 5){
            num[n-2] += 1;
            num.pop_back();
        }
        else if(num[n-1]-'0' <= 5 && num[n-1]-'0' != 0){
            cout << "kuy";
            num.insert(n-2,".");
        }
        else num.pop_back();
    }
    cout << num;
    cout << num.size();
    return 0;
}