#include <stdio.h>
 #define SIZE 10
 int stack[SIZE];
 int top = -1;
 void push(int item) {
    if (top == SIZE - 1) {
        printf("Stack is Full (Overflow)\n");
    } else {
        top++;
        stack[top] = item;
        printf("Item %d pushed successfully.\n", item);
    }
 }
 void pop() {
    if (top == -1) {
        printf("Stack is Empty (Underflow)\n");
    } else {
        printf("Popped element is %d\n", stack[top]);
        top--;
    }
 }
 void peek() {
    if (top == -1) {
        printf("Stack is Empty\n");
    } else {
        printf("Top element is %d\n", stack[top]);
    }
 }
 void isEmpty() {
    if (top == -1)
        printf("Yes, Stack is Empty.\n");
    else
    printf("No, Stack is not Empty.\n");
 }
 void isFull() {
    if (top == SIZE - 1)
        printf("Yes, Stack is Full.\n");
    else
        printf("No, Stack is not Full.\n");
 }
 void display() {
    if (top == -1) {
        printf("Stack is Empty.\n");
    } else {
        printf("Stack elements are:\n");
        printf("TOP -->");
        for (int i = top; i >= 0; i--) {
            printf("%d\n", stack[i]);
            printf("\t");
        }
    }
 }
 int main() {
    int choice, item;
    do {
        printf("\n--- MENU ---\n");
        printf("1. PUSH\n");
        printf("2. POP\n");
        printf("3. PEEK\n");
        printf("4. IsEmpty\n");
        printf("5. IsFull\n");
        printf("6. Display/Traverse\n");
        printf("7. EXIT\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) {
            case 1:
                printf("Enter the element/item to push: ");
                scanf("%d", &item);
                push(item);
                break;
            case 2:
                pop();
                break;
            case 3:
                peek();
                break;
            case 4:
                isEmpty();
                break;
            case 5:
                isFull();
                break;
            case 6:
                display();
                break;
            case 7:
            printf("Exiting program.\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while (choice != 7);
 return 0;
 }