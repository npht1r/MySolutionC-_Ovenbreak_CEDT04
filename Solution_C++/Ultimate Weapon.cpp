#include<bits/stdc++.h>
using namespace std;
int main(){
	string name;
	cin >> name;
	int mx,mn;
	cin >> mn >> mx;
	
	cout <<name << " has " <<(mx*2+1)*(mx*2+1) - ((mn-1)*2+1)*((mn-1)*2+1) << " attackable grids"; 
}
