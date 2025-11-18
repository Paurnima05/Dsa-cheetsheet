#include <stdio.h>
#include <stdlib.h>

struct node {
    int info;
    struct node *link;
};

struct node* create(struct node *start);
struct node* insert_end(struct node *start);
void display(struct node *start);

int main() {
    struct node *start = NULL;

    // Step 1: Create linked list
    start = create(start);

    // Step 2: Insert at end
    start = insert_end(start);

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

struct node* insert_end(struct node *start) {
    struct node *newnode, *temp;

    newnode = (struct node*)malloc(sizeof(struct node));
    printf("\nEnter element to insert at end: ");
    scanf("%d", &newnode->info);
    newnode->link = NULL;

    // If list is empty
    if (start == NULL) {
        start = newnode;
        return start;
    }

    // Move to last node
    temp = start;
    while (temp->link != NULL) {
        temp = temp->link;
    }

    temp->link = newnode;  // Attach new node at end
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
