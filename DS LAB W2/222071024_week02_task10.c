#include <stdio.h>
int main() {
    int r;
    printf("Enter matrices row size: ");
    scanf("%d", &r);
    int A[r], B[r], C[r];
    printf("Enter Matrices A: ");
    for(int i=0; i<r; i++){
        scanf("%d", &A[i]);
    }
    printf("Enter Matrices B: ");
    for(int i=0; i<r; i++){
        scanf("%d", &B[i]);
    }
    for(int i=0; i<r; i++) {
        C[i]=(5*A[i])-B[i];
    }
    printf("C = 5A-B\nC = [");
    for(int i=0; i<r; i++){
        printf("%d ", C[i]);
    }
    printf("]\n");
    return 0;
}
