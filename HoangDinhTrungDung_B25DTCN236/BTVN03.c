#include <stdio.h>

int main(){
    int n, i, num, tong_le = 0;

    printf("Nhap so luong phan tu trong day: ");
    scanf("%d", &n);

    printf("Nhap cac so: ");
    for (i = 0; i < n; i++) {
        scanf("%d", &num);
        if (num % 2 != 0) {
            tong_le += num;
        }
    }

    printf("Tong cac so le trong day la: %d\n", tong_le);

    return 0;
}

