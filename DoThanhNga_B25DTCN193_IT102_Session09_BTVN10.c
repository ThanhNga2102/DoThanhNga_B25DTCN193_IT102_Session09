#include <stdio.h>
int main() {
    int arr[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = sizeof(arr) / sizeof(arr[0]);
    int maxCount = 0;
    // Tinh so lan xuat hien cua phan tu
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        if (count > maxCount) {
            maxCount = count;
        }
    }
    printf("Phan tu xuat hien nhieu nhat (%d lan): ", maxCount);
    for (int i = 0; i < n; i++) {
        int count = 0;
        for (int j = 0; j < n; j++) {
            if (arr[i] == arr[j]) {
                count++;
            }
        }
        int printed = 0;
        for (int k = 0; k < i; k++) {
            if (arr[k] == arr[i]) {
                printed = 1;
                break;
            }
        }

        if (count == maxCount && !printed) {
            printf("%d ", arr[i]);
        }
    }
    return 0;
}
