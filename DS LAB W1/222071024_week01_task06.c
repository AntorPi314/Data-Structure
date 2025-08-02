#include <stdio.h>
#define size 5
int main(){
    int a[size]={2,4,6,8,10}, rem;
    printf("Enter Element to Remove: ");
    scanf("%d", &rem);
    for(int i=0; i<5; i++){
        if(rem==a[i]){
            a[i]=0;
        }
        printf("%d,", a[i]);
    }
    return 0;
}
