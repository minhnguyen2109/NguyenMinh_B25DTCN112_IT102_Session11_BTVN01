#include <stdio.h>

int main() {
    int n, x;
    
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    
    if (n <= 0) {
        printf("So phan tu phai lon hon 0.\n");
        return 1;
    }
    
    int arr[n];
    
    printf("Nhap cac phan tu cua mang:\n");
    for (int i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    
    printf("\nMang vua nhap: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    
    int found = -1; 
    
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            found = i;
            break; 
        }
    }
    
    if (found != -1) {
        printf("Tim thay %d tai vi tri: %d\n", x, found);
    } else {
        printf("Khong tim thay %d trong mang.\n", x);
    }
    
    return 0;
}
