#include<bits/stdc++.h>
using namespace std;
int main(){
    string txt;
    while(true){
        getline(cin,txt);
        if(txt == "") return 0;
        char code = txt[txt.size()-1];
        bool chk = false;
        for(int i=0;i<txt.size()-1;i++){
            if(txt[i] == code && !chk) chk=true;
            else if(txt[i] == code && chk) chk=false;

            if(chk && txt[i] != code) cout << txt[i];
        }
        cout << "\n";
    }
    return 0;
}