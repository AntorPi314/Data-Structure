#include <stdio.h>
#define size 5
int main() {
    int a[size]= {2,4,6,8,10}, Lshift, aa, zz;
    printf("Enter K cell to Rotate Left Shift: ");
    scanf("%d", &Lshift);
    while(Lshift--){
        aa=a[0];
        for(int i=0; i<5; i++){
            a[i]=a[i+1];
        }
    a[4]=aa;
    }
    for(int i=0; i<5; i++) {
        printf("%d,", a[i]);
    }
    return 0;
}
