#include <stdio.h>
#define size 5
int main() {
    int a[size]= {2,4,6,8,10}, Lshift;
    printf("Enter K cell to Left Shift: ");
    scanf("%d", &Lshift);
    for(int i=0; i<5; i++) {
        if((i-Lshift)>=0) {
            a[i-Lshift]=a[i];
        }
        a[i]=0;
    }
    for(int i=0; i<5; i++) {
        printf("%d,", a[i]);
    }
    return 0;
}
