#include <stdio.h>

int main() {
    int n;
    int i;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    
    while (n <= 0) {
        printf("So phan tu phai lon hon 0!\n");
        printf("Nhap lai so phan tu cua mang: ");
        scanf("%d", &n);
    }
    
    int arr[n];
    
    for (i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    
    int count_chan = 0, count_le = 0;
    
    printf("\nCac so chan trong mang la: ");
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 == 0) {
            printf("%d ", arr[i]);
            count_chan++;
        }
    }
    
    printf("\nCac so le trong mang la: ");
    for (i = 0; i < n; i++) {
        if (arr[i] % 2 != 0) {
            printf("%d ", arr[i]);
            count_le++;
        }
    }
    
    printf("\n\nTong so chan = %d", count_chan);
    printf("\nTong so le = %d", count_le);
    
    return 0;
}
