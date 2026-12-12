#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	cin >> n ;
	for(int i=1;i<=n;i++){
		for(int j=1;j<=n;j++){
			if(i==1 || i==n) cout << "-";
			else if(j==1 || j==n) cout << "|";
			else if(j>=i && j<=n/2 && i%2==0) cout << char('A' + (j - i)%26);
			else if(j<=n-i+1 && j >n/2 && i%2==0) cout << char('A'+(n-i-j+1)%26);
			else if(i>n/2 && n-j<i && j<=n/2+1-1+n%2 && i%2==1-n%2) cout << char('A'+(j-(n+1-i)) % 26);
			else if(i>n/2 && j>n/2+1-1+n%2 && j<=i && i%2==1-n%2) cout << char('A'+((i-1-n/2)-(j-1-n/2)) % 26);
			
			else if(i>=j && i<=n/2 && j%2==0) cout << char('A' + (i - j)%26);
			else if(i<=n-j+1 && i >n/2 && j%2==0) cout << char('A'+(n-j-i+1)%26);
			else if(j>n/2 && n-i<j && i<=n/2+1-1+n%2 && j%2==1-n%2) cout << char('A'+ (i-(n+1-j)) % 26);
			else if(j>n/2 && i>n/2+1-1+n%2 && i<=j && j%2==1-n%2) cout << char('A'+((j-1-n/2)-(i-1-n/2)) % 26);
			else cout << ".";
		}
		cout << "\n";
	}
	return 0;
}
