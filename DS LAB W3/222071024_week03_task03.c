#include <stdio.h>
#include <stdlib.h>
struct node {
    int data;
    struct node *next;
};
printTotalNodes(struct node *xHead) {
    int i=1;
    while(xHead->next != NULL){
        i++;
        xHead=xHead->next;
    }
    printf("Total Nodes: %d", i);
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
    printTotalNodes(A);
    return 0;
}
