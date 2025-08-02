#include <stdio.h>
int main() {
    int a[10];
    printf("Enter 10 number: \n");
    for(int i=0; i<10; i++) {
        scanf("%d", &a[i]);
    }
    int max=a[0], min=a[1], max_pos, min_pos;
    for(int i=0; i<10; i++) {
        if(max<a[i]) {
            max=a[i];
            max_pos=i;
        }
        if(min>a[i]) {
            min=a[i];
            min_pos=i;
        }
    }
    a[max_pos]=min;
    a[min_pos]=max;
    printf("Update value: \n");
    for(int i=0; i<10; i++) {
        printf("%d ", a[i]);
    }
    return 0;
}
