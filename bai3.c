#include <stdio.h>

int main() {
    int n;
    printf("Nhap so phan tu cua mang n = ");
    scanf("%d", &n);
    
    int mang[n];

    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &mang[i]);
    }
    
    printf("Cac phan tu trong mang theo thu tu da nhap:\n");
    for (int i = 0; i < n; i++) {
        printf("%d ", mang[i]);
    }
    
    return 0;
}
