#include <stdio.h>
#define size 5
int main() {
    int a[size]= {2,4,6,8,10}, Rshift, aa;
    printf("Enter K cell to Rotate Right Shift: ");
    scanf("%d", &Rshift);
    while(Rshift--){
        aa=a[4];
        for(int i=4; i>=0; i--){
            a[i]=a[i-1];
        }
    a[0]=aa;
    }
    for(int i=0; i<5; i++) {
        printf("%d,", a[i]);
    }
    return 0;
}
