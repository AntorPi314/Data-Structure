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
int indexOfAContent(struct node **xHead, int contain) {
    struct node *temp = *xHead;
    int pos=0;
    while(temp != NULL){
            if(temp->data == contain){
                return pos;
            }
        pos++;
        temp=temp->next;
    }
    return 0;
}
int main() {
    struct node *A = malloc(sizeof(struct node));
    struct node *B = malloc(sizeof(struct node));
    struct node *C = malloc(sizeof(struct node));
    struct node *D = malloc(sizeof(struct node));
    struct node *E = malloc(sizeof(struct node));
    A->data=10;
    B->data=20;
    C->data=30;
    D->data=40;
    E->data=50;
    A->next=B;
    B->next=C;
    C->next=D;
    D->next=E;
    E->next=NULL;
    printList(A);
    printf("\nIndex of 30 in %d Position", indexOfAContent(&A, 30));
    return 0;
}
