#include<bits/stdc++.h>
using namespace std;
int main(){
	int d,m,y,day=0;
	cin >> d >> m >> y;
	for(int i=m;i<=12;i++){
		if(i == 1) day += 31-d;
		if(i == 2) day += 28-d;
		if(i == 3) day += 31-d;
		if(i == 4) day += 30-d;
		if(i == 5) day += 31-d;
		if(i == 6) day += 30-d;
		if(i == 7) day += 31-d;
		if(i == 8) day += 31-d;
		if(i == 9) day += 30-d;
		if(i == 10) day += 31-d;
		if(i == 11) day += 30-d;
		if(i == 12) day += 31-d;
		d=0;
	}
	y -= 543;
	if(m <= 2 && y%4==0 && (y%100!=0 || y % 400 == 0)) day++;
	cout << day;
}
