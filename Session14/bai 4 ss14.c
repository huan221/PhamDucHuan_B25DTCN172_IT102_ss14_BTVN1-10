#include <stdio.h>

int timMax(int arr[], int n) {
    int max = arr[0]; 
    for (int i = 1; i < n; i++) {
        if (arr[i] > max)
            max = arr[i]; 
    }
    return max; 
}

int main() {
    int a[100], n;

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    printf("Nhap cac phan tu trong mang:\n");
    for (int i = 0; i < n; i++) {
        printf("a[%d] = ", i);
        scanf("%d", &a[i]);
    }

    
    int max = timMax(a, n);
    printf("So lon nhat trong mang la: %d\n", max);

    return 0;
}

