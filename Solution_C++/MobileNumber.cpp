#include<bits/stdc++.h>
using namespace std;
int main(){
    string phone;
    cin >> phone;
    if(phone.size() != 10) cout << "Not a mobile number";
    else{
        if(phone[0]=='0' && (phone[1] == '6' || phone[1] == '8' || phone[1] == '9')) cout << "Mobile number";
        else cout << "Not a mobile number";
    }

    return 0;
}