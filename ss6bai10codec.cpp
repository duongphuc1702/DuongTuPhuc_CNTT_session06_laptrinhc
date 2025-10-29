#include<stdio.h>
#include<math.h>


int main(){
	int a ,sodao=0;
	printf("Moi ban nhap so :");
	scanf("%d",&a);
	
	while(a>0){
		sodao=sodao*10+(a%10);
		a/=10;
	}
	printf("Thu tu tu trai qua phai :",a);
	while (sodao>0){
		int digit=sodao%10;
		printf(" %d ",digit);
		sodao/=10;
	}
	printf("\n");
	
	
	

}

