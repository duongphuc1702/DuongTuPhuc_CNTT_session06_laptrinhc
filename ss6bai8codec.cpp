#include<stdio.h>
#include<math.h>


int main(){
	int a, b,x,y, ucln,bcnn;
    printf("Nhap hai so nguyen duong: ");
    scanf("%d %d", &a, &b);
	x=a;
	y=b;
    while (b != 0) {
        ucln=a % b;
        a=b;
        b=ucln;
    }
    ucln=a;
    bcnn=(x*y)/ucln;
    printf("Boi chung lon nhat (BCNN) la: %d\n", bcnn);

    return 0;

}

