#include<bits/stdc++.h>
using namespace std;
int main(){
	int evi,with,has,mot,dmg;
	cin >> evi >> with >> has >> mot >> dmg;
	int a,b,c;
	
	if(evi > 70){
		if(with > 2) a = 0;
		else{
			if(dmg > 400000) a = 0;
			else  a = 1;
		}
	}
	else{
		if(dmg > 600000) a = 0;
		else a = 1;
	}
	
	
	if(with > 3){
		if(mot > 5) b = 0;
		else{
			if(has == 1) b = 0;
			else b = 1;
		}
	}
	else{
		if(has == 1){
			if(mot > 7) b = 0;
			else b = 1;
		}
		else b = 1;
	}
	
	if(has == 1){
		if(dmg > 300000){
			if(mot > 6) c = 0;
			else{
				if(with > 2) c = 0;
				else c = 1;
			}
		}
		else{
			if(evi > 60) c = 0;
			else c = 1;
		}
	}
	else{
		if(evi > 80){
			if(dmg > 500000){
				if(with > 1) c = 0;
				else c = 1;
			}
			else c = 1;
		}
		else c = 1;
	}
	
	if(a+b+c == 1) cout << "GUILTY";
	else cout << "NOT GUILTY";
	return 0;
}
