#include <stdio.h>
int checkCount(int a[], int n) {
    int count=0;
    for(int i=0; i<15; i++) {
        if(n==a[i]) {
            count++;
        }
    }
    return count;
}
int main() {
    int a[15];
    printf("Enter 15 numbers: ");
    for(int i=0; i<15; i++) {
        scanf("%d", &a[i]);
    }
    for(int i=0; i<=9; i++) {
        printf("%d was found %d times\n", i, checkCount(a, i));
    }
    return 0;
}
