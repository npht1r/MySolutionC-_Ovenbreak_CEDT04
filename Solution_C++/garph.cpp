    #include<bits/stdc++.h>
    using namespace std;
    int main(){
        int n;
        cin >> n;
        vector <int> v(n);
        int num;
        for(int i=0;i<n;i++){
            cin >> v[i];
        }

        int c=0;
        for(int i=1;i<n-1;i++){
            if(v[i]-v[i-1] >= 1 && v[i]-v[i+1] >= 1) c++;
        }
        cout << c;
        return 0;
    }