#include<bits/stdc++.h>
using namespace std;
int main(){
    vector <vector <char>> grid(10+10,vector <char>(10+10,'0'));
    int n;
    cin >> n;
    string tmp;
    
    vector <char> op(n);
    vector <string> pos;
    
    for(int l=0;l<n;l++){
    	cin >> op[l] >> tmp;
    	pos.push_back(tmp);
    	int y=pos[l][0]-'A'+1;
    	int x=pos[l][1]-'0';
    	grid[x][y] = op[l];
    }
    
    for(int l=0;l<n;l++){
    	
    	int y=pos[l][0]-'A'+1;
    	int x=pos[l][1]-'0';
    	
    	if(op[l] == 'K'){
    		int di[8] = {1,-1, 1,-1,0,1,0,-1};
			int dj[8] = {1,-1,-1, 1,1,0,-1,0};
    		for(int j=0;j<8;j++){
				if(grid[x+di[j]][y+dj[j]] >= 'A' && grid[x+di[j]][y+dj[j]] <= 'Z') continue;
    			grid[x+di[j]][y+dj[j]] = (int(grid[x+di[j]][y+dj[j]])-'0' + 1) + '0';
			}
		}
		if(op[l] == 'P'){
			int di[2] = {1,1};
			int dj[2] = {-1,1};
			for(int j=0;j<2;j++){
				if(grid[x+di[j]][y+dj[j]] >= 'A' && grid[x+di[j]][y+dj[j]] <= 'Z') continue;
    			grid[x+di[j]][y+dj[j]] = (int(grid[x+di[j]][y+dj[j]])-'0' + 1) + '0';
			}
		}
		if(op[l] == 'N'){
			int di[8] = {-2,-1,1,2,2,1,-1,-2};
			int dj[8] = { 1,2,2,1,-1,-2,-2,-1};
			for(int j=0;j<8;j++){
				if(grid[x+di[j]][y+dj[j]] >= 'A' && grid[x+di[j]][y+dj[j]] <= 'Z') continue;
    			grid[x+di[j]][y+dj[j]] = (int(grid[x+di[j]][y+dj[j]])-'0' + 1) + '0';
			}
		}
		
		if(op[l] == 'R'){
			for(int i=x+1;i<=8;i++){
				if(grid[i][y] >= 'A' && grid[i][y] <= 'Z') break;
				grid[i][y] = (int(grid[i][y])-'0' + 1) + '0';
			}
			for(int i=y+1;i<=8;i++){
				if(grid[x][i] >= 'A' && grid[x][i] <= 'Z') break;
				grid[x][i] = (int(grid[x][i])-'0' + 1) + '0';
			}
			for(int i=x-1;i>=1;i--){
				if(grid[i][y] >= 'A' && grid[i][y] <= 'Z') break;
				grid[i][y] = (int(grid[i][y])-'0' + 1) + '0';
			}
			for(int i=y-1;i>=1;i--){
				if(grid[x][i] >= 'A' && grid[x][i] <= 'Z') break;
				grid[x][i] = (int(grid[x][i])-'0' + 1) + '0';
			}
		}
		
		if(op[l] == 'B'){
			int di[4] = {1,-1,-1,1};
			int dj[4] = {1,-1,1,-1};
			int a=x,b=y;
			while(a<=8&&b<=8){
				if(grid[a+di[0]][b+di[0]] >= 'A' && grid[a+di[0]][b+di[0]] <= 'Z') break;
				grid[a+di[0]][b+di[0]] = (int(grid[a+di[0]][b+di[0]])-'0' + 1) + '0';
				a+=di[0];
				b+=dj[0];
			}
			a=x;
			b=y;
			while(a>=1&&b>=1){
				if(grid[a+di[1]][b+dj[1]] >= 'A' && grid[a+di[1]][b+dj[1]] <= 'Z') break;
				grid[a+di[1]][b+dj[1]] = (int(grid[a+di[1]][b+dj[1]])-'0' + 1) + '0';
				a+=di[1];
				b+=dj[1];
			}
			a=x;
			b=y;
			while(a>=1&&b<=8){
				if(grid[a+di[2]][b+dj[2]] >= 'A' && grid[a+di[2]][b+dj[2]] <= 'Z') break;
				grid[a+di[2]][b+dj[2]] = (int(grid[a+di[2]][b+dj[2]])-'0' + 1) + '0';
				a+=di[2];
				b+=dj[2];
			}
			a=x;
			b=y;
			while(a<=8&&b>=1){
				if(grid[a+di[3]][b+dj[3]] >= 'A' && grid[a+di[3]][b+dj[3]] <= 'Z') break;
				grid[a+di[3]][b+dj[3]] = (int(grid[a+di[3]][b+dj[3]])-'0' + 1) + '0';
				a+=di[3];
				b+=dj[3];
			}
		}
		if(op[l] == 'Q'){
			int di[4] = {1,-1,-1,1};
			int dj[4] = {1,-1,1,-1};
			int a=x,b=y;
			while(a<=8&&b<=8){
				if(grid[a+di[0]][b+di[0]] >= 'A' && grid[a+di[0]][b+di[0]] <= 'Z') break;
				grid[a+di[0]][b+di[0]] = (int(grid[a+di[0]][b+di[0]])-'0' + 1) + '0';
				a+=di[0];
				b+=dj[0];
			}
			a=x;
			b=y;
			while(a>=1&&b>=1){
				if(grid[a+di[1]][b+dj[1]] >= 'A' && grid[a+di[1]][b+dj[1]] <= 'Z') break;
				grid[a+di[1]][b+dj[1]] = (int(grid[a+di[1]][b+dj[1]])-'0' + 1) + '0';
				a+=di[1];
				b+=dj[1];
			}
			a=x;
			b=y;
			while(a>=1&&b<=8){
				if(grid[a+di[2]][b+dj[2]] >= 'A' && grid[a+di[2]][b+dj[2]] <= 'Z') break;
				grid[a+di[2]][b+dj[2]] = (int(grid[a+di[2]][b+dj[2]])-'0' + 1) + '0';
				a+=di[2];
				b+=dj[2];
			}
			a=x;
			b=y;
			while(a<=8&&b>=1){
				if(grid[a+di[3]][b+dj[3]] >= 'A' && grid[a+di[3]][b+dj[3]] <= 'Z') break;
				grid[a+di[3]][b+dj[3]] = (int(grid[a+di[3]][b+dj[3]])-'0' + 1) + '0';
				a+=di[3];
				b+=dj[3];
			}
			
			for(int i=x+1;i<=8;i++){
				if(grid[i][y] >= 'A' && grid[i][y] <= 'Z') break;
				grid[i][y] = (int(grid[i][y])-'0' + 1) + '0';
			}
			for(int i=y+1;i<=8;i++){
				if(grid[x][i] >= 'A' && grid[x][i] <= 'Z') break;
				grid[x][i] = (int(grid[x][i])-'0' + 1) + '0';
			}
			for(int i=x-1;i>=1;i--){
				if(grid[i][y] >= 'A' && grid[i][y] <= 'Z') break;
				grid[i][y] = (int(grid[i][y])-'0' + 1) + '0';
			}
			for(int i=y-1;i>=1;i--){
				if(grid[x][i] >= 'A' && grid[x][i] <= 'Z') break;
				grid[x][i] = (int(grid[x][i])-'0' + 1) + '0';
			}
		}
		
	}
	
	for(int i=8;i>=1;i--){
		for(int j=1;j<=8;j++){
			if(grid[i][j] == '0') cout << ". ";
			else cout << grid[i][j] << " ";
		}
		cout << "\n";
	}
    return 0;
}
