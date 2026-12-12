#include<bits/stdc++.h>
using namespace std;
int main(){
	string name;
	cin >> name;
	int a,b;
	int x,y;
	cin >> a >> b;
	cin >> x >> y;
	if(b > y){
		a = a + 1;
		cout << "Croissant "<< name << " is out for " <<  (12-a) + x << " hr " << 60-b + y <<" min";
	}
	else cout << "Croissant "<< name << " is out for " <<  (12-a) + x << " hr " << abs(y-b) <<" min";
	
}
