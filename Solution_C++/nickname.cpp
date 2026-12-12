#include<bits/stdc++.h>
using namespace std;
int main(){
    int n;
    cin >> n;
    string v;
    for(int i=0;i<n;i++){
        cin >> v;
        if(v == "Robert") cout << "Dick";
        else if(v == "William") cout << "Bill";
        else if(v == "James") cout << "Jim";
        else if(v == "John") cout << "Jack";
        else if(v == "Margaret") cout << "Peggy";
        else if(v == "Edward") cout << "Ed";
        else if(v == "Sarah") cout << "Sally";
        else if(v == "Andrew") cout << "Andy";
        else if(v == "Anthony") cout << "Tony";
        else if(v == "Deborah") cout << "Debbie";

        else if(v == "Dick") cout << "Robert";
        else if(v == "Bill") cout << "William";
        else if(v == "Jim") cout << "James";
        else if(v == "Jack") cout << "John";
        else if(v == "Peggy") cout << "Margaret";
        else if(v == "Ed") cout << "Edward";
        else if(v == "Sally") cout << "Sarah";
        else if(v == "Andy") cout << "Andrew";
        else if(v == "Tony") cout << "Anthony";
        else if(v == "Debbie") cout << "Deborah";
        else cout << "Not found";
        cout << "\n";
    }
    return 0;
}