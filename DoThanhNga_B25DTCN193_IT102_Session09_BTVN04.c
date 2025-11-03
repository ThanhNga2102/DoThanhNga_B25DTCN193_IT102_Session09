#include <stdio.h>
int main () {
    int n;
    float sum,average;
    printf("Nhap vao so phan tu cua mang n:");
    scanf("%d",&n);
int arr[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu %d:", i + 1);
        scanf("%d", &arr[i]);
    }
    for (int i = 0; i < n; i++) {
        sum += arr[i];
    }
    average = sum / n;//trung binh
    printf("Gia tri trung binh: %.2f\n", average);
    return 0;
}
    
