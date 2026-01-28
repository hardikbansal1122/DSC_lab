#include <stdio.h>
#include <stdlib.h>

typedef struct node
{
    int data;
    struct node *left, *right;
} NODE;

NODE *insert(NODE *root, int key) {
    if (root == NULL) {
        root = (NODE *)malloc(sizeof(NODE));
        root->data = key;
        root->left = root->right = NULL;
    }
    else if (key < root->data) {
        root->left = insert(root->left, key);
    }
    else if (key > root->data) {   // ✅ FIXED
        root->right = insert(root->right, key);
    }
    return root;
}

void inorder(NODE *root) {
    if (root == NULL)
        return;

    inorder(root->left);
    printf("%d ", root->data);
    inorder(root->right);
}

void preorder(NODE *root) {
    if (root == NULL)
        return;

    printf("%d ", root->data);
    preorder(root->left);
    preorder(root->right);
}

void postorder(NODE *root) {
    if (root == NULL)
        return;

    postorder(root->left);
    postorder(root->right);
    printf("%d ", root->data);
}

int main() {
    NODE *root = NULL;   // ✅ FIXED
    int n, x, choice;

    printf("Enter the number of nodes:\n");
    scanf("%d", &n);

    printf("Enter %d values: ", n);
    for (int i = 0; i < n; i++) {
        scanf("%d", &x);
        root = insert(root, x);
    }

    printf("\n-- Tree Traversals --\n");
    printf("1. Inorder\n");
    printf("2. Preorder\n");
    printf("3. Postorder\n");
    printf("Enter your choice: ");   // ✅ FIXED
    scanf("%d", &choice);

    switch (choice) {
        case 1: inorder(root); break;
        case 2: preorder(root); break;
        case 3: postorder(root); break;
        default: printf("Invalid choice");
    }

    printf("\n");
    return 0;
}
