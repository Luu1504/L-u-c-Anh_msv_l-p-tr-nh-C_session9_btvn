#include <stdio.h>

int main() {
    int n;
    int i;
    int x;
    int found = 0; 
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);

    while (n <= 0) {
        printf("So phan tu phai lon hon 0!\n");
        printf("Nhap lai so phan tu cua mang: ");
        scanf("%d", &n);
    }

    int arr[n];

    printf("Nhap %d gia tri so nguyen:\n", n);
    for (i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }

    printf("\nNhap gia tri can tim: ");
    scanf("%d", &x);
    printf("\nKet qua tim kiem:\n");
    
    for (i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("Tim thay %d tai vi tri: %d\n", x, i + 1);
            found = 1; 
        }
    }
 
    if (found == 0) {
        printf("Khong tim thay %d trong mang.\n", x);
    }
    
    return 0;
}
