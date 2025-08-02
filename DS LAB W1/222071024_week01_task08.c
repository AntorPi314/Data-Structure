#include <stdio.h>
#define size 5
int main() {
    int a[size]= {2,4,6,8,10}, Rshift;
    printf("Enter K cell to Right Shift: ");
    scanf("%d", &Rshift);
    for(int i=4; i>=0; i--) {
        if((i-Rshift)>=0) {
            a[i]=a[i-Rshift];
        }else{
            a[i]=0;
        }
    }
    for(int i=0; i<5; i++) {
        printf("%d,", a[i]);
    }
    return 0;
}
