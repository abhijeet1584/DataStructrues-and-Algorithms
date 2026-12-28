// Scratch Implementation of Binary Search Tree in C

#include <stdio.h>
#include <stdlib.h>

struct NODE {
    int data;
    struct NODE* left;
    struct NODE* right;
};

typedef struct NODE* node;
node root = NULL;

void error(char *msg) {
    printf("Error Occured: %s\n", msg);
    exit(0);
}

node create() {
    node new = (node)malloc(sizeof(struct NODE));
    if (new == NULL) error("Not enough space");
    printf("val: ");
    scanf("%d", &new->data);
    new->left = NULL;
    new->right = NULL;
    return new;
}

node insert(node root, node n) {
    if (root == NULL) {
        // make n the root node
        n->left = NULL;
        n->right = NULL;
        root = n;
        return root;
    }
    if (n->data == root->data) free(n);
    else if (n->data < root->data) root->left = insert(root->left, n);
    else root->right = insert(root->right, n);
    return root;
}

void preorder(node root) {
    if (root == NULL) return;
    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

void inorder(node root) {
    if (root == NULL) return;
    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

void postorder(node root) {
    if (root == NULL) return;
    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}

void search(node root, int key) {
    if (root == NULL) error("BST is empty");
    if (key == root->data) {
        printf("Found %d\n", root->data);
        return;
    }
    if (key > root->data) search(root->right, key);
    if (key < root->data) search(root->left, key);
}

void display() {
    printf("1. Inorder, 2. Preorder, 3. Postorder\n>> ");
    int op;
    scanf("%d", &op);
    switch(op) {
        case 1: inorder(root);
                printf("\n");
                break;
        case 2: preorder(root);
                printf("\n");
                break;
        case 3: postorder(root);
                printf("\n");
                break;
    }
}

int main() {
    while (1) {
        int op;
        printf("====Binary Search Tree====\n");
        printf("1. Insert\n");
        printf("2. Display\n");
        printf("3. Search\n");
        printf("4. Exit\n");
        printf("\n>> ");
        scanf("%d", &op);
        switch(op) {
            case 1:
                node n = create();
                root = insert(root, n);
                break;
            case 2: display();
                    break;
            
            case 3: {
                int key;
                printf("find val? >> ");
                scanf("%d", &key);
                search(root, key);
            }
            case 4: return 0;
        }
    }
}