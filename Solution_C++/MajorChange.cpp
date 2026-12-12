#include<bits/stdc++.h>
using namespace std;

struct {
    string id;
    double gpax;
    char com;
    char cal1;
    char cal2;
} A,B;

int main(){
    int 
    cin >> A.id >> A.gpax >> A.com >> A.cal1 >> A.cal2;
    cin >> B.id >> B.gpax >> B.com >> B.cal1 >> B.cal2;


    if(A.com == 'A' && B.com == 'A' && A.cal1 <= 'C' && A.cal2 <= 'C' && B.cal1 <= 'C' && B.cal2 <= 'C'){
        if(A.gpax > B.gpax) cout << A.id;
        else if(A.gpax < B.gpax) cout << B.id;
        else{
            if(A.cal1 < B.cal1) cout << A.id;
            else if(B.cal1 < A.cal1) cout << B.id;
            else{
                if(A.cal2 < B.cal2) cout << A.id;
                else if(B.cal2 < A.cal2) cout << B.id;
                else cout << "Both";
            }
        }
    }
    else if(A.com == 'A' && A.cal1 <= 'C' && A.cal2 <= 'C') cout << A.id;
    else if(B.com == 'A' && B.cal1 <= 'C' && B.cal2 <= 'C') cout << B.id;
    else cout << "None" ;
    return 0;

}