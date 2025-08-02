#include <stdio.h>
int main() {
    int n;
    printf("Enter array size: ");
    scanf("%d", &n);
    int a[n];
    printf("Enter %d number: ", n);
    for(int i=0; i<n; i++){
        scanf("%d", &a[i]);
    }
    if(a[0]==6 || a[n-1]==6){
        printf("true");
    }else{
        printf("false");
    }
    return 0;
}