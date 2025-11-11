#include <stdio.h>

void inMang(int arr[], int n){
    int i;
    for(i = 0; i < n; i++){
        printf("%d ", arr[i]);
    }
}
int main(void){
	int n, i;
    int arr[100];

    printf("Nhap so luong phan tu: ");
    scanf("%d", &n);

    for(i = 0; i < n; i++){
        printf("Nhap phan tu thu %d: ", i + 1);
        scanf("%d", &arr[i]);
    }
    printf("gia tri phan tu trong mang la: ");
    inMang(arr,n);
    return 0;
}
