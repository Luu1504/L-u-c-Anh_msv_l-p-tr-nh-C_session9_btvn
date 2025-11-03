#include <stdio.h>

int main() {
    int n;
    int i, j;
    int temp;
    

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

    printf("\nMang ban dau: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    
    
    i = 0;         
    j = n - 1;      
    
    while (i < j) {
       
        temp = arr[i];
        arr[i] = arr[j];
        arr[j] = temp;
        
      
        i++;
        j--;
    }
    
    printf("\nMang sau khi dao nguoc: ");
    for (i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    
    return 0;
}
