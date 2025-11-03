#include <stdio.h>

int main() {
    int n;
    int i;
    int sum = 0;
    float average;
  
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

    for (i = 0; i < n; i++) {
        sum = sum + arr[i];
    }

    average = (float)sum / n;

    printf("\nKET QUA:\n");
    printf("Mang da nhap: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\nTong cac phan tu: %d\n", sum);
    printf("Gia tri trung binh: %.2f\n", average);
    
    return 0;
}
