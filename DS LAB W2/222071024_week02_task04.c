#include <stdio.h>
int main() {
    int temp, a[5];
    printf("Enter 5 number to sort (High to low): ");
    for(int i=0; i<5; i++) {
        scanf("%d", &a[i]);
    }
    int n=5*5;
    while(n--) {
        for(int i=1; i<5; i++) {
            if(a[i-1]<a[i]) {
                temp=a[i-1];
                a[i-1]=a[i];
                a[i]=temp;
            }
        }
    }
    printf("High to Low: ");
    for(int i=0; i<5; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}
