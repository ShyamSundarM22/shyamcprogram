#include<stdio.h>
int main(){
	int a,b;
	scanf("%d",&a);
	scanf("%d",&b);
	if(a<b){
		printf("B is the large num ");
		
	}
	else if(b<a){
		printf("Ais the large num");
	}
	else{
		printf("the num is zero");
	}
	return 0;
}