#include <stdio.h>

int UCLN(int a, int b) {
    int temp;
    while(b != 0) {
        temp = b;
        b = a % b;
        a = temp;
    }
    return a;
}
int main(){
    int x = 36;
    int y = 60;

    printf("Uoc chung lon nhat cua %d va %d la: %d\n", x, y, UCLN(x, y));

    return 0;
}
