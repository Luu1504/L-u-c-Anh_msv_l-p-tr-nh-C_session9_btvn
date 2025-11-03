#include <stdio.h>
int laSoNguyenTo(int n) {
    if (n < 2) {
        return 0; 
    }

    int i;
    for (i = 2; i < n; i++) {
        if (n % i == 0) {
            return 0; 
        }
    }
    return 1; 
}

int main() {
    int n, i;
    int a[100]; 
    int tong = 0;

    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &a[i]);
    }

    printf("\nCac so nguyen to trong mang la: ");
    for (i = 0; i < n; i++) {
        if (laSoNguyenTo(a[i])) {
            printf("%d ", a[i]);
            tong += a[i];
        }
    }

    printf("\nTong cac so nguyen to = %d\n", tong);

    return 0;
}

