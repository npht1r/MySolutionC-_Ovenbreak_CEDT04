#include<bits/stdc++.h>
using namespace std;
int main(){
	string p1,p2,op1,op2;
	cin >> p1 >> op1 >> p2 >> op2;
	if(op1 == "rock" && (op2 == "scissors" || op2 == "lizard")) cout << op1;
	else if(op2 == "rock" && (op1 == "scissors" || op1 == "lizard")) cout << op2;
	
	else if(op1 == "lizard" && (op2 == "paper" || op2 == "spock")) cout << op1;
	else if(op2 == "lizard" && (op1 == "paper" || op1 == "spock")) cout << op2;
	
	else if(op1 == "spock" && (op2 == "rock" || op2 == "scissors")) cout << op1;
	else if(op2 == "spock" && (op1 == "rock" || op1 == "scissors")) cout << op2;
	
	else if(op1 == "scissors" && (op2 == "paper" || op2 == "lizard")) cout << op1;
	else if(op2 == "scissors" && (op1 == "paper" || op1 == "lizard")) cout << op2;
	
	else if(op1 == "paper" && (op2 == "rock" || op2 == "spock")) cout << op1;
	else if(op2 == "paper" && (op1 == "rock" || op1 == "spock")) cout << op2;
	
	else{
		cout << "Tie!";
		return 0;
	}
	
	cout << " wins!";
	return 0;
}
