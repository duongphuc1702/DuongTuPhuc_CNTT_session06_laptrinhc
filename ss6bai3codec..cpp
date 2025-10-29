#include<stdio.h>
#include<math.h>


int main(){
	int n,tong;
	printf("Nhap so nguyen duong :");
	scanf("%d",&n);
	for(int i=1;i<=n;i++){
		tong+=i;
	}
	printf("Tong= %d",tong);

}

