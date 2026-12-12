#include<bits/stdc++.h>
using namespace std;
int main(){
    vector <int> x;
    vector <int> all;
    int n,num;
    cin >> n;
    for(int i=0;i<n;i++){
        cin >> num;
        x.push_back(num);
    }
    string txt;
    cin.ignore();
    getline(cin,txt);
    stringstream ss(txt);
    int tmp;
    while(ss >> tmp){
        x.push_back(tmp);
    }
    while(cin >> num){
        if(num == -1) break;
        x.push_back(num);
    }


    for(int i=x.size()-1;i>=0;i--){
        if(i%2==0) all.insert(all.begin(),x[i]);
        else all.push_back(x[i]);
    }
    
    cout << "[";
    for(int i=0;i<all.size();i++){
        if(i == all.size()-1) cout << all[i];
        else cout << all[i] << ", ";
    }
    cout << "]";
    return 0;
}