#include <stdio.h>

int SNT(int n){
    int i;
    if(n < 2)
        return 0;
    for(i = 2; i * i <= n; i++){
        if(n % i == 0)
            return 0;
    }
    return 1;
}
int main(){
    int n;
    printf("Nhap mot so nguyen: ");
    scanf("%d", &n);

    if(SNT(n))
        printf("%d la so nguyen to.\n", n);
    else
        printf("%d khong phai la so nguyen to.\n", n);

    return 0;
}
