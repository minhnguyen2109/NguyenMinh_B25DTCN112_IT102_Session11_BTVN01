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
    
    printf("Nhap cac phan tu cua mang (theo thu tu tang dan):\n");
    for (int i = 0; i < n; i++) {
        printf("Phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    
    for (int i = 0; i < n - 1; i++) {
        if (arr[i] > arr[i + 1]) {
            printf("Mang chua duoc sap xep tang dan. Vui long nhap lai.\n");
            return 1;
        }
    }
    
    printf("\nMang da nhap: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", arr[i]);
    }
    printf("\n");
    
    printf("Nhap gia tri can tim: ");
    scanf("%d", &x);
    
    int left = 0;
    int right = n - 1;
    int found = -1;
    
    while (left <= right) {
        int mid = left + (right - left) / 2;
        
        printf("Kiem tra vi tri %d: %d\n", mid, arr[mid]);
        
        if (arr[mid] == x) {
            found = mid;
            break;
        } else if (arr[mid] < x) {
            left = mid + 1;
        } else {
            right = mid - 1;
        }
    }
    
    if (found != -1) {
        printf("Tim thay %d tai vi tri: %d\n", x, found);
    } else {
        printf("Khong tim thay %d trong mang.\n", x);
    }
    
    return 0;
}
