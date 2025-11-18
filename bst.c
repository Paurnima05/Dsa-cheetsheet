#include <stdio.h>
#include <stdlib.h>

// Structure for BST Node
struct node {
    int data;
    struct node *left, *right;
};
// Function to create a new node
struct node* createNode(int value) {
    struct node* newNode = (struct node*)malloc(sizeof(struct node));
    newNode->data = value;
    newNode->left = newNode->right = NULL;
    return newNode;
}
// Function to insert a new node into BST
struct node* insert(struct node* root, int value) {
    if (root == NULL)
        return createNode(value);
    if (value < root->data)
        root->left = insert(root->left, value);
    else if (value > root->data)
        root->right = insert(root->right, value);
    return root;
}
// Function to search an element in BST
struct node* search(struct node* root, int key) {
    if (root == NULL || root->data == key)
        return root;
    if (key < root->data)
        return search(root->left, key);
    return search(root->right, key);
}
// Inorder Traversal (Left, Root, Right)
void inorder(struct node* root) {
    if (root != NULL) {
        inorder(root->left);
        printf("%d ", root->data);
        inorder(root->right);
    }
}
// Preorder Traversal (Root, Left, Right)
void preorder(struct node* root) {
    if (root != NULL) {
        printf("%d ", root->data);
        preorder(root->left);
        preorder(root->right);
    }
}
// Postorder Traversal (Left, Right, Root)
void postorder(struct node* root) {
    if (root != NULL) {
        postorder(root->left);
        postorder(root->right);
        printf("%d ", root->data);
    }
}
// Delete a node (only handles node with no children)
struct node* deleteNoChild(struct node* root, int key) {
    if (root == NULL)
        return root;
    if (key < root->data)
        root->left = deleteNoChild(root->left, key);
    else if (key > root->data)
        root->right = deleteNoChild(root->right, key);
    else {
        // Node found
        if (root->left == NULL && root->right == NULL) {
            free(root);
            return NULL;
        } else {
            printf("Deletion only allowed for nodes with no children!\n");
        }
    }
    return root;
}
// Main function
int main() {
    struct node* root = NULL;
    int choice, value;
    while (1) {
        printf("\n Binary Search Tree Menu \n");
        printf("1. Insert\n");
        printf("2. Search\n");
        printf("3. Traverse (Preorder, Inorder, Postorder)\n");
        printf("4. Delete (No Child Node)\n");
        printf("5. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter value to insert: ");
                scanf("%d", &value);
                root = insert(root, value);
                break;
            case 2:
                printf("Enter value to search: ");
                scanf("%d", &value);
                if (search(root, value))
                    printf("Element %d found in BST.\n", value);
                else
                    printf("Element %d not found.\n", value);
                break;
            case 3:
                printf("Preorder: ");
                preorder(root);
                printf("\nInorder: ");
                inorder(root);
                printf("\nPostorder: ");
                postorder(root);
                printf("\n");
                break;
            case 4:
                printf("Enter leaf node value to delete: ");
                scanf("%d", &value);
                root = deleteNoChild(root, value);
                break;
            case 5:
                printf("Exiting program\n");
                exit(0);
            default:
                printf("Try again.\n");
        }
    }
    return 0;
}
