#include<stdio.h>
int main(){
	int a; //normal
	int s;
	long int b; //more than
	long long int c; //more than than
	
	float x;  // normal
	double y; // more than
	double j;
	long double z;
	
	
	
	a = 7;
	s = 9;
	
	y = a;
	j = s;
	
//	int sum;
//	sum = a*s;
	
	printf("%d  %d  %d  %.2lf",a+s,a-s,a*s,y/j);
	//printf("chef %.10f hippo %f\n",y,j);
	
	
	
//	printf("Hello\n");
//	printf("Hello\n");
//	printf("Hello\n");
//	printf("Hello\n");
//	printf("Hello");
	return 0;	
}
