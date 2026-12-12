#include<bits/stdc++.h>
using namespace std;
int main(){
	char A1,B1,A2,B2,A3,B3,A4,B4;
	cin >> A1 >> B1 >> A2 >> B2 >> A3 >> B3 >> A4 >> B4;
	int a1=A1,b1=B1;
	int a2=A2,b2=B2;
	int a3=A3,b3=B3;
	int a4=A4,b4=B4;
	int n;
	
	cin >> n;
	
	int a,b,c,d;
	int cnt=0;
	
	
	for(int i=a1;i<=b1;i++){
		for(int j=a2;j<=b2;j++){
			if(j==i) continue;
			for(int k=a3;k<=b3;k++){
				if(k==j) continue;
				for(int l=a4;l<=b4;l++){
					if(l==k) continue;
					a = int(i-'A');
					b = int(j-'A');
					c = int(k-'A');
					d = int(l-'A');
					if((a+b+c+d) % 10 == n){
						cnt++;
						cout << char(i) << char(j) << char(k) <<char(l) << "\n";
					}
				}
			}
		}
	}
	cout << cnt;
	return 0;
}
