#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *next;
};
printList(struct node *xHead) {
    while(xHead != NULL) {
        printf("%d ", xHead->data);
        xHead=xHead->next;
    }
}
void bubbleSort(struct node *start) {
    int swapped, i;
    struct node *ptr1;
    struct node *lptr = NULL;

    if (start == NULL)
        return;

    do {
        swapped = 0;
        ptr1 = start;

        while (ptr1->next != lptr) {
            if (ptr1->data > ptr1->next->data) {
                int temp = ptr1->data;
                ptr1->data = ptr1->next->data;
                ptr1->next->data = temp;
                swapped = 1;
            }
            ptr1 = ptr1->next;
        }
        lptr = ptr1;
    } while (swapped);
}
int main() {
    struct node *A = malloc(sizeof(struct node));
    struct node *B = malloc(sizeof(struct node));
    struct node *C = malloc(sizeof(struct node));
    struct node *D = malloc(sizeof(struct node));
    struct node *E = malloc(sizeof(struct node));
    A->data=10;
    B->data=80;
    C->data=30;
    D->data=90;
    E->data=50;
    A->next=B;
    B->next=C;
    C->next=D;
    D->next=E;
    E->next=NULL;
    bubbleSort(A);
    printList(A);
    return 0;
}
