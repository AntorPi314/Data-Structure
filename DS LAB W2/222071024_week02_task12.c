#include <stdio.h>
void removeOdd(int *a, int *n) {
    int x = 0;
    for (int i = 0; i < *n; i++) {
        if (!(a[i] % 2 == 0)) {
            for (int j = i; j < *n; j++) {
                a[j] = a[j + 1];
            }
            a[*n - 1] = 0;
            x++;
            i--;
        }
    }
    *n -= x;
}

int main() {
    int n;
    printf("Enter array size: ");
    scanf("%d", &n);
    int a[n];
    printf("Enter %d numbers: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &a[i]);
    }
    removeOdd(a, &n);
    printf("After Removed Odd: ");
    for (int i = 0; i < n; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}
