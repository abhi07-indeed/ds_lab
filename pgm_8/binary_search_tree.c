/*
 *    Q8. Binary Search Tree
 *    (a) To construct a binary Search tree.
 *    (b) To traverse the tree using all the methods i.e., in-
 *        order, pre-order and post order
 *    (c) To display the elements in the tree.
 */

#include <stdio.h>
#include <stdlib.h>

typedef struct Node {
    int data;
    struct Node *left, *right;
} Node;

Node *new_node(int data) {
    Node *new = (Node *)malloc(sizeof(Node));

    if (new == NULL) {
        printf("[!] Failed to allocate a new node.\n");
        exit(-1);
    }

    new->data = data;
    new->left = new->right = NULL;

    return new;
}

void insert_node(Node *root, Node *node) {
    if (node->data < root->data) {
        if (root->left != NULL)
            insert_node(root->left, node);
        else
            root->left = node;
    }

    if (node->data > root->data) {
        if (root->right != NULL)
            insert_node(root->right, node);
        else
            root->right = node;
    }
}

void pre_order(Node *root) {
    if (root != NULL) {
        printf("%d ", root->data);
        pre_order(root->left);
        pre_order(root->right);
    }
}

void in_order(Node *root) {
    if (root != NULL) {
        in_order(root->left);
        printf("%d ", root->data);
        in_order(root->right);
    }
}

void post_order(Node *root) {
    if (root != NULL) {
        post_order(root->left);
        post_order(root->right);
        printf("%d ", root->data);
    }
}

int main(void) {
    Node *root = new_node(100);

    insert_node(root, new_node(70));
    insert_node(root, new_node(45));
    insert_node(root, new_node(30));
    insert_node(root, new_node(80));
    insert_node(root, new_node(10));

    printf(">> Pre-Order: ");
    pre_order(root);
    printf("\n");

    printf(">> In-Order: ");
    in_order(root);
    printf("\n");

    printf(">> Post-Order: ");
    post_order(root);
    printf("\n");

    return 0;
}
