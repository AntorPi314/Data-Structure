#include <stdio.h>
#define size 5
int main(){
    int a[size]={2,4,6,8,10};
    printf("Enter Five Number Element: ");
    for(int j=0; j<5; j++){
        scanf("%d", &a[j]);
    }
    for(int i=size-1; i>=0; i--){
        printf("%d,", a[i]);
    }
    return 0;
}
