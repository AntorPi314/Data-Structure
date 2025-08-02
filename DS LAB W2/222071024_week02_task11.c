#include <stdio.h>
#include <stdbool.h>
bool allDigitsOdd(int n) {
    while (n > 0) {
        int digit = n % 10;
        if (digit % 2 == 0) {
            return false;
        }
        n /= 10;
    }
    return true;
}

int main() {
    int n;
    printf("Enter Digit: ");
    scanf("%d", &n);
    if(allDigitsOdd(n)){
        printf("true");
    }else{
        printf("false");
    }
    return 0;
}
