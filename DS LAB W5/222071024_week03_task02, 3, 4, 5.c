#include <stdio.h>
#include <stdlib.h>

struct node {
    int data;
    struct node *left;
    struct node *right;
};
struct node *newNode(int value) {
    struct node *node = malloc(sizeof(struct node));
    node->data=value;
    node->left=NULL;
    node->right=NULL;
    return node;
};
void printPreOrder(struct node *root) {
    if(root==NULL) {
        return;
    }
    printf("%d ", root->data);
    printPreOrder(root->left);
    printPreOrder(root->right);
}
void printInOrder(struct node *root) {
    if(root==NULL) {
        return;
    }
    printPreOrder(root->left);
    printf("%d ", root->data);
    printPreOrder(root->right);
}
void printPostOrder(struct node *root) {
    if(root==NULL) {
        return;
    }
    printPreOrder(root->left);
    printPreOrder(root->right);
    printf("%d ", root->data);
}
int getHeight(struct node *root) {
    if(root == NULL)
        return -1;
    int leftHeight = getHeight(root->left);
    int rightHeight = getHeight(root->right);
    if(leftHeight > rightHeight)
        return leftHeight + 1;
    else
        return rightHeight + 1;
}
void printLeftmost(struct node *root) {
    if(root == NULL) {
        printf("The tree is empty.\n");
        return;
    }
    while(root->left != NULL) {
        root = root->left;
    }
    printf("The leftmost node's value is: %d\n", root->data);
}
void insertNode(struct node **tree, int data) {
    struct node *newNode = malloc(sizeof(struct node));
    newNode->data = data;
    newNode->left = NULL;
    newNode->right = NULL;
    struct node *currentNode = *tree;
    while (currentNode != NULL && currentNode->data < data) {
        currentNode = currentNode->right;
    }
    if (currentNode == NULL) {
        *tree = newNode;
    } else {
        currentNode->right = newNode;
    }
}
void deleteLastNode(struct node **root) {
    if (*root == NULL) {
        return;
    } else if ((*root)->right == NULL) {
        struct node *temp = *root;
        *root = (*root)->left;
        free(temp);
    } else {
        struct node *parent = *root;
        struct node *current = (*root)->right;
        while (current->right != NULL) {
            parent = current;
            current = current->right;
        }
        parent->right = current->left;
        free(current);
    }
}

int main() {
    struct node * A = newNode(10);
    A->left=newNode(20);
    A->right=newNode(30);
    A->left->left=newNode(40);
    A->left->right=newNode(50);
    printPreOrder(A);
    printf("\n");
    printInOrder(A);
    printf("\n");
    printPostOrder(A);
    printf("\n");
    printf("Height: %d\n", getHeight(A));
    printLeftmost(A);
    insertNode(&A->right->left, 90);
    insertNode(&A->right->right, 100);
    deleteLastNode(&A);
    return 0;
}
