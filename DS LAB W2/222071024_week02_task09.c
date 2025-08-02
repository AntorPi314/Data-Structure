#include <stdio.h>
int main() {
    int a[10], n;
    printf("Enter 10 numbers: ");
    for(int i=0; i<10; i++) {
        scanf("%d", &a[i]);
    }
    printf("Give another input between 0 and 9 for choosing an array cell: ");
    scanf("%d", &n);
    for(int i=1; i<=a[n]; i++){
        printf("*");
    }
    return 0;
}
