#include<stdio.h>
#include<math.h>


int main(){
	int a, b, ucln;
    printf("Nhap hai so nguyen duong: ");
    scanf("%d %d", &a, &b);

    while (b != 0) {
        ucln=a % b;
        a=b;
        b=ucln;
    }
    printf("Uoc chung lon nhat (UCLN) la: %d\n", a);

    return 0;

}

