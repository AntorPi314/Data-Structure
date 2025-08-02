#include <stdio.h>
#define size 6
int main(){
    int a[size]={2,4,6,8,10}, pos, insert;
    printf("Enter Position and Insert Value: ");
    scanf("%d %d", &pos, &insert);
    int s=size;
    while(s!=pos){
        a[s]=a[s-1];
        s--;
    }
    a[pos]=insert;
    for(int i=0; i<6; i++){
        printf("%d,", a[i]);
    }
    return 0;
}
