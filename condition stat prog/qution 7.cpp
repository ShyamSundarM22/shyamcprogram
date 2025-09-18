#include<stdio.h>
int main(){
	int a,b,c;
	scanf("%d",&a);
	scanf("%d",&b);scanf("%d",&c);
	if(a>b){
		printf("B is the small num ");
		
	}
	else if(b>a){
		printf("Ais the small num");
	}
	else{
		printf("the num is zero");
	}
	return 0;
}