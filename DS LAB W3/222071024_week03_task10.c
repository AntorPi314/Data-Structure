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
void showSpecificNode(struct node **xHead, int pos) {
    struct node *temp = *xHead;
    for(int i=1; i<=pos; i++){
        temp=temp->next;
    }
    printf("\nSpecific Node Contain is %d", temp->data);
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
    showSpecificNode(&A, 2);
    return 0;
}
