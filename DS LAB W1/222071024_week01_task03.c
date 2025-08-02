#include <stdio.h>
#define size 5
int main(){
    int a[size]={2,4,6,8,10}, b[size];
    for(int i=0; i<size; i++){
        b[i]=a[i];
        printf("%d,", b[i]);
    }
    return 0;
}
