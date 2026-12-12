#include<bits/stdc++.h>
using namespace std;

int main(){
	int x,y,z,t;
	cin >> z >> x >> y >> t;
	vector<vector<vector<char>>> box(z+10,vector<vector<char>>(x+10, vector<char>(y+10)));
	
	for(int i=1;i<=z;i++){
		for(int j=1;j<=x;j++){
			for(int k=1;k<=y;k++){
				cin >> box[i][j][k];
			}
		}
	}
	int sp,a,b,c;
	int sum=0;
	for(int p=0;p<t;p++){
		cin >> sp >> c >> a >> b;
		c++;
		a++;
		b++;
		if(sp == 0){
			if(box[c][a][b] == 'G') sum+=2;
			else if(box[c][a][b] == 'C') sum+=1;
			else if(box[c][a][b] == 'D') sum+=5;
			box[c][a][b] = '-';
		}
		else if(sp == 1){
			for(int i=c-1;i<=c+1;i++){
				for(int j=a-1;j<=a+1;j++){
					for(int k=b-1;k<=b+1;k++){
						if(i<=0||j<=0||k<=0||i>z||j>x||k>y) continue;
						
						if(box[i][j][k] == 'G') sum+=2;
						else if(box[i][j][k] == 'C') sum+=1;
						else if(box[i][j][k] == 'D') sum+=5;
						box[i][j][k] = '-';
					}
				}
			}
		}
	}
	cout << sum;
	
	return 0;
}
