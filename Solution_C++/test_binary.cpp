#include<bits/stdc++.h>
using namespace std;
int main(){
	int all_sum = 100;
	string ans;
	while(all_sum > 0){
		cout << char((all_sum%2) + '0');
		all_sum = all_sum / 2;
	}
}
