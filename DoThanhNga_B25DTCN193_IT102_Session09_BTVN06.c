#include<stdio.h>
int main(){
	int n,x;
    printf("Nhap so phan tu cua mang: ");
    scanf("%d", &n);
    int arr[n];
    for (int i = 0; i < n; i++) {
        printf("Nhap phan tu thu[%d]: ", i);
        scanf("%d", &arr[i]);
    }
	printf("Nhap gia tri can tim x: ");
    scanf("%d", &x);
    int found = 0; // kiem tra co tim thay khong
    printf("\nVi tri cua %d trong mang (neu co): ", x);
    for (int i = 0; i < n; i++) {
        if (arr[i] == x) {
            printf("%d ", i); // in vị trí
            found = 1;
        }
    }
    if (!found)
        printf("\nGia tri %d khong xuat hien trong mang.\n", x);
    else
        printf("\n");

    return 0;
}
	