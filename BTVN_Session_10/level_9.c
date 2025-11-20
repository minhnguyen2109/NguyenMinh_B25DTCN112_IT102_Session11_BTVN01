#include <stdio.h>

void bubbleSort(float arr[], int n) {
    for (int i = 0; i < n - 1; i++) {
        int swapped = 0;
        for (int j = 0; j < n - i - 1; j++) {
            if (arr[j] > arr[j + 1]) {
                float temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = 1;
            }
        }
        if (!swapped) break;
    }
}

int binarySearch(float arr[], int n, int targetId) {
    if (targetId < 0 || targetId >= n) {
        return -1;
    }  
    return targetId;
}

int main() {
    int n, targetId;
    
    printf("Nhap so luong san pham: ");
    scanf("%d", &n);
    
    if (n <= 0) {
        printf("So luong san pham phai lon hon 0.\n");
        return 1;
    }
    
    float prices[n];
    
    printf("Nhap gia cua tung san pham:\n");
    for (int i = 0; i < n; i++) {
        printf("Gia san pham thu %d: ", i + 1);
        scanf("%f", &prices[i]);
    }
    
    printf("Nhap ma san pham can tim (0-%d): ", n - 1);
    scanf("%d", &targetId);
    
    int foundIndex = binarySearch(prices, n, targetId);
    
    if (foundIndex != -1) {
        printf("Gia cua san pham co ma %d: %.2f\n", targetId, prices[foundIndex]);
    } else {
        printf("Khong tim thay san pham co ma %d\n", targetId);
    }
    
    bubbleSort(prices, n);
    
    printf("\nDanh sach gia san pham sau khi sap xep (tang dan):\n");
    for (int i = 0; i < n; i++) {
        printf("%.2f ", prices[i]);
    }
    printf("\n");
    
    return 0;
}
