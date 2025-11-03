#include <stdio.h>
int main() {
    int arr[] = {1, 5, 2, 3, 23, 5, 1, 2};
    int n = sizeof(arr) / sizeof(arr[0]); 
    int maxCount = 0;   //So lan xuat hien nhieu nhat
    int mostValue = arr[0]; // Lưu gia tri xuat hien nhieu nhat
    for (int i = 0; i < n; i++) {
        int count = 0;
        // Đem so lan xuat hien 
        for (int j = 0; j < n; j++) {
            if (arr[j] == arr[i])
                count++;
        }
        // Gia tri xuat hien nhieu nhat
        if (count > maxCount) {
            maxCount = count;
            mostValue = arr[i];
        }
    }
    printf("Phan tu xuat hien nhieu nhat la: %d\n", mostValue);
    return 0;
}
