#include <stdio.h>

int tinhGiaiThua(int n){
    int GT = 1;
    int i;
    for(i = 1; i <= n; i++){
        GT = GT * i;
    }
    return GT;
}
int main(){
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    printf("Giai thua cua %d la: %d\n", n, tinhGiaiThua(n));

    return 0;
}
