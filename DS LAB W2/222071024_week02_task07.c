#include <stdio.h>
int main() {
    int n, isPalindrome=1;
    printf("Enter array size: ");
    scanf("%d", &n);
    int a[n];
    printf("Enter %d numbers: ", n);
    for(int i=0; i<n; i++) {
        scanf("%d", &a[i]);
    }
    int check=(n/2)+1;
    for(int i=0,j=n-1; i<=check; i++, j--) {
        if(!(a[i]== a[j])){
            isPalindrome=0;
            break;
        }
    }
    if(isPalindrome){
        printf("Array is Palindrome");
    }else{
        printf("Array is not Palindrome");
    }
    return 0;
}
