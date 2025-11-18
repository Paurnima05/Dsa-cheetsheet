#include <stdio.h>
#define SIZE 5

int queue[SIZE];
int front = -1;
int rear = -1;

void QInsert(int item) 
{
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

void display()
{
    if (front == -1 || front > rear) 
    {
        printf("Queue is Empty.\n");
        return;
    }

    printf("Queue elements: ");
    for (int i = front; i <= rear; i++) 
    {
        printf("%d ", queue[i]);
    }
    printf("\n");
}

int main() 
{
    int item, choice;

    while (1) 
    {
        printf("\n--- QUEUE MENU (INSERT ONLY) ---\n");
        printf("1. INSERT into Queue\n");
        printf("2. DISPLAY Queue\n");
        printf("3. EXIT\n");
        printf("Enter choice: ");
        scanf("%d", &choice);

        switch (choice) 
        {
            case 1:
                printf("Enter item to insert: ");
                scanf("%d", &item);
                QInsert(item);
                break;

            case 2:
                display();
                break;

            case 3:
                return 0;

            default:
                printf("Invalid choice! Try again.\n");
        }
    }

    return 0;
}
