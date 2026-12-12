#include<bits/stdc++.h>
using namespace std;
int main(){
	int n;
	cin >> n;
	int best,stop=-1;
	double mn = 0;
	double value;
	double tmp;
	for(int i=1;i<=n;i++){
		cin >> value;
		if(i==1){
			mn = value;
			best = i;
		}
		else if(value>tmp && stop == -1) stop = i;
		if(value < mn){
			mn = value;
			best = i;
		}
		tmp = value;
	}
	cout << fixed << setprecision(4);
	cout << "Best Epoch: " << best << "\n";
	cout << "Min Loss: " << mn << "\n";
	if(stop == -1) cout << "Stop Epoch: NONE";
	else cout << "Stop Epoch: " << stop;
	return 0;
}
