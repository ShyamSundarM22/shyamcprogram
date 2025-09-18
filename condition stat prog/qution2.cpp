#include<stdio.h>
int main(){
	int a,b;
	scanf("%d",&a);
	scanf("%d",&b);
	if(a>b){
		printf("B is the smallest num ");
		
	}
	else if(b>a){
		printf("Ais the smallest num");
	}
	else{
		printf("the num is zero");
	}
	return 0;
}