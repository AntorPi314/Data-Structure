#include <stdio.h>
int main() {
    int a[10]={2,3,4,5,6,7,8,9,10,11};
    for(int i=0; i<10; i++){
        printf("%d\n", a[i]);
        a[i]=a[i]*a[i];
    }
    printf("Square Value: \n");
    for(int i=0; i<10; i++){
        printf("%d\n", a[i]);
    }
    return 0;
}
