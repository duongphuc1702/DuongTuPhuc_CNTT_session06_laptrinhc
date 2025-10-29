#include<stdio.h>
#include<math.h>


int main(){
	int a, b, c;
    int danhap = 0; 
    int chon;

    do {
        printf("1. Nhap 3 so nguyen\n");
        printf("2. Tong 3 so\n");
        printf("3. Trung binh cong 3 so\n");
        printf("4. So nho nhat\n");
        printf("5. So lon nhat\n");
        printf("6. Thoat\n");
        printf("Lua chon cua ban: ");
        scanf("%d", &chon);

        switch (chon) {
            case 1:
                printf("Nhap 3 so nguyen: ");
                scanf("%d %d %d", &a, &b, &c);
                danhap = 1;
                break;

            case 2:
                if (!danhap) {
                    printf("Vui long nhap 3 so truoc!\n");
                } else {
                    int tong = a + b + c;
                    printf("Tong 3 so = %d\n", tong);
                }
                break;

            case 3:
                if (!danhap) {
                    printf("Vui long nhap 3 so truoc!\n");
                } else {
                    float tbc = (a + b + c) / 3.0;
                    printf("Trung binh cong 3 so = %.2f\n", tbc);
                }
                break;

            case 4:
                if (!danhap) {
                    printf("Vui long nhap 3 so truoc!\n");
                } else {
                    int min = a;
                    if (b < min) min = b;
                    if (c < min) min = c;
                    printf("So nho nhat = %d\n", min);
                }
                break;

            case 5:
                if (!danhap) {
                    printf("Vui long nhap 3 so truoc!\n");
                } else {
                    int max = a;
                    if (b > max) max = b;
                    if (c > max) max = c;
                    printf("So lon nhat = %d\n", max);
                }
                break;

            case 6:
                printf("Thoat chuong trinh.\n");
                break;

            default:
                printf("Lua chon khong hop le. Vui long chon lai!\n");
        }

    } while (chon != 6);

    return 0;

}

