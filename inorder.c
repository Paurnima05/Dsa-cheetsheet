#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *link;
};

struct node* create(struct node *start);
struct node* insert_order(struct node *start);
void display(struct node *start);

int main() {
    struct node *start = NULL;

    // Step 1: Create linked list
    start = create(start);

    // Step 2: Insert in ascending order
    start = insert_order(start);

    // Step 3: Display final list
    display(start);

    return 0;
}

struct node* create(struct node *start) {
    int n, i;
    struct node *newnode, *temp;

    printf("Enter number of nodes: ");
    scanf("%d", &n);

    for (i = 0; i < n; i++) {
        newnode = (struct node*)malloc(sizeof(struct node));
        printf("Enter value: ");
        scanf("%d", &newnode->info);
        newnode->link = NULL;

        if (start == NULL) {
            start = newnode;
            temp = start;
        } else {
            temp->link = newnode;
            temp = newnode;
        }
    }
    return start;
}

struct node* insert_order(struct node *start) {
    int val;
    struct node *newnode, *temp, *prev;

    printf("\nEnter element to insert in order: ");
    scanf("%d", &val);

    newnode = (struct node*)malloc(sizeof(struct node));
    newnode->info = val;
    newnode->link = NULL;

    // Case 1: List empty OR value smaller than first node
    if (start == NULL || val < start->info) {
        newnode->link = start;
        start = newnode;
        return start;
    }

    // Case 2: Insert somewhere in middle/end
    temp = start;
    while (temp != NULL && temp->info < val) {
        prev = temp;
        temp = temp->link;
    }

    prev->link = newnode;
    newnode->link = temp;

    return start;
}

void display(struct node *start) {
    struct node *temp = start;

    printf("\nLinked List: ");
    while (temp != NULL) {
        printf("%d -> ", temp->info);
        temp = temp->link;
    }
    printf("NULL\n");
}
