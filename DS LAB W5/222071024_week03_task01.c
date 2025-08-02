#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left;
    struct node *right;
};

void preorder(struct node *Head) {
    printf("%d,", Head->data);
}

int main() {
    struct node* A = malloc(sizeof(struct node));
    struct node* B = malloc(sizeof(struct node));
    struct node* C = malloc(sizeof(struct node));
    struct node* D = malloc(sizeof(struct node));
    struct node* E = malloc(sizeof(struct node));
    struct node* F = malloc(sizeof(struct node));
    struct node* G = malloc(sizeof(struct node));
    A->data=10;
    B->data=20;
    C->data=30;
    D->data=40;
    E->data=50;
    F->data=60;
    G->data=70;
    A->left=B;
    A->right=C;
    B->left=D;
    B->right=E;
    C->left=NULL;
    C->right=F;
    D->left=NULL;
    D->right=NULL;
    E->left=NULL;
    E->right=NULL;
    F->left=G;
    F->right=NULL;
    G->left=NULL;
    G->right=NULL;
    return 0;
}
