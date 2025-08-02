#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *next;
};
printList(struct node *xHead) {
    for(int i=1; i<=6; i++) {
        printf("%d ", xHead->data);
        xHead=xHead->next;
    }
}
addToEnding(struct node **xHead, int value) {
    struct node *temp = *xHead;
    while(temp->next != NULL){
        temp=temp->next;
    }
    struct node *new = malloc(sizeof(struct node));
    new->data=value;
    temp->next=new;
    new->next=NULL;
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
    addToEnding(&A, 100);
    printList(A);
    return 0;
}
