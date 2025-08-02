#include <stdio.h>

void isMatch(int a[], int i) {
    for(int j=0; j<i; j++) {
        if(a[i]==a[j]) {
            printf("%d is already among the entered numbers\n", a[j]);
            scanf("%d", &a[i]);
            isMatch(a, i);
        }
    }
}

int main() {
    int a[10];
    printf("Enter 10 numbers: \n");
    for(int i=0; i<10; i++) {
        scanf("%d", &a[i]);
        isMatch(a, i);
    }
    printf("Ten enter Number are: ");
    for(int i=0; i<10; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}
