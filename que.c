#include <stdio.h>
 #define SIZE 5
 int queue[SIZE];
 int front = -1;
 int rear = -1;
 void QInsert(int item) {
    if (rear == SIZE - 1) 
    {
        printf("Queue is Full (Overflow)\n");
        return;
    }
    if (front == -1)
     {
        front = 0;
    }
    rear++;
    queue[rear] = item;
    printf("Item %d inserted successfully.\n", item);
 }
 void QDelete() 
{
    if (front == -1 || front > rear)
     {
        printf("Queue is Empty (Underflow)\n");
        return;
    }
    printf("Deleted element is %d\n",queue[front]);
    front++;
    if (front > rear) 
    {
        front = rear = -1;
    }
 }
 void isEmpty() 
{
    if (front == -1 || front > rear)
        printf("Yes, Queue is Empty.\n");
    else
        printf("No, Queue is not Empty.\n");
 }
 void isFull()
 {
    if (rear == SIZE - 1)
        printf("Yes, Queue is Full.\n");
    else
        printf("No, Queue is not Full.\n");
 }
 void display() {
    if (front == -1 || front > rear) {
        printf("Queue is Empty.\n");
        return;
    }
    printf("Queue elements are:\n");
    for (int i = front; i <= rear; i++) 
    {
        printf("%d\t", queue[i]);
    }
    printf("\n");
    for (int i = front; i <= rear; i++)
     {
        if (i == front && i == rear) 
        {
            printf("FR\t"); 
        }
        else if (i == front)
         {
            printf("F\t");
        }
        else if (i == rear) 
        {
            printf("R\t");
        }
        else 
        {
            printf("\t");
        }
    }
    printf("\n");
    printf("front=%d",front);
    printf("\nrear=%d",rear);
 }
 int main() 
{
    int choice, item;
    do {
        printf("\n--- MENU ---\n");
        printf("1. INSERT\n");
        printf("2. DELETE\n");
        printf("3. IsEmpty\n");
        printf("4. IsFull\n");
        printf("5. Display/Traverse\n");
        printf("6. EXIT\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);
        switch (choice) 
        {
            case 1:
                printf("Enter the element/item to insert: ");
                scanf("%d", &item);
                QInsert(item);
                break;
            case 2:
                QDelete();
                break;
            case 3:
                isEmpty();
                break;
            case 4:
                isFull();
                break;
            case 5:
                display();
                break;
            case 6:
                printf("Exiting program.\n");
                break;
            default:
                printf("Invalid choice! Please try again.\n");
        }
    } while (choice != 6);
    return 0;
 } 