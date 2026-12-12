#include<bits/stdc++.h>
using namespace std;
int main (){
	int a,b;
	cin >> a >> b;
	char op;
	cin >> op;
	if(op=='+') cout << a+b;
	else if(op=='-') cout << a-b;
	else if(op=='*') cout << a*b;
	else if(op='/') cout << a/b;
	return 0;
}
