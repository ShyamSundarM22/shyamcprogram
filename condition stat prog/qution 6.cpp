#include<stdio.h>
int main(){
	int a,b,c;
	scanf("%d",&a);
	scanf("%d",&b);
	scanf("%d",&c);
	if(a<b){
		printf("B is the large num ");
		
	}
	else if(b<a){
		printf("Ais the large num");
	}
	else if(c<b){
		printf("C is the zero");
	}
	else{
		printf("the num is zero");}
	return 0;
}