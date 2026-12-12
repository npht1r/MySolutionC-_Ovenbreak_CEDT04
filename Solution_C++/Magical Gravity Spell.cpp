#include<bits/stdc++.h>
using namespace std;
int main(){
	char a,b;
	char x,y;
	cin >> a >> b >> x >> y;
	int A=a-'a'+1,B=b-'a'+1,X=x-'a'+1,Y=y-'a'+1;
	if(A==B && A==X && A==Y) cout << "bad"; // a a a a
	else if(X==Y || A == B && (X < B) // a c b b , b b c a
	return 0;
}
