#include<bits/stdc++.h>
using namespace std;
int main(){
    int z;
    cin >> z;
    z -= 543;
    int y = z%10;
    y += ((z/10) % 10)*10;
    int x = (y+(y/4)+11) % 7;
    cout << x;
    return 0;
}