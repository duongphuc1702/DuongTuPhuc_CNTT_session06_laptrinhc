#include<stdio.h>
#include<math.h>
int main(){
	float a,b;
	int chon;
	printf("a=");
	scanf("%d",&a);
	printf("b=");
	scanf("%d",&b);
	do {
		printf("Menu:\n");
		printf("1.Tong 2 so\n");
		printf("2.Hieu 2 so\n");
		printf("3.Tich 2 so\n");
		printf("4.Thuong 2 so\n");
		printf("5.Quay lai \n");
		printf("Lua chon: \n");
		scanf("%d",&chon);
		switch(chon){
			case 1:
				printf("Tong hai so = %.2f",a+b);
				break;
			case 2:
				printf("Hieu hai so = %.2f",a-b);
				break;
			case 3:
				printf("Tich hai so = %.2f",a*b);
				break;
			case 4:
				if (b == 0)
                printf("Loi: Khong the chia cho 0\n");
            	else
                printf("Ket qua: %.2f / %.2f = %.2f\n", a, b, a / b);
            	break;
            case 5:
            	break;
        	default :
        		printf("Lua chon cua ban khong hop le \n");
    	}
   }	while(chon!=5);
}


