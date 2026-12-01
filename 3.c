#include <stdio.h>
#define MAX 5

int front = -1, rear = -1; 
int q[MAX];

void enqueue()
{
    int value;
    if (rear == MAX - 1) 
    {
        printf("Queue Overflow! Cannot insert.\n");
        return;
    }

    printf("Enter value: ");
    scanf("%d", &value);

    if (front == -1) 
        front = 0;

    rear = rear + 1;
    q[rear] = value;
    printf("%d is inserted\n", q[rear]);
}

void dequeue()
{
    if (front == -1 || front > rear)
    {
        printf("The queue is empty, no element can be dequeued\n");
    }
    else
    {
        printf("The value dequeued is %d\n", q[front]);
        front = front + 1;

               if (front > rear)
        {
            front = -1;
            rear = -1;
        }
    }
}

void peek()
{
    if (front == -1 || front > rear)
    {
        printf("The queue is empty\n");
    }
    else
    {
        printf("The front value is %d\n", q[front]);
    }
}

int main()
{
    int choice;
    do
    {
        printf("\n--- QUEUE MENU ---\n");
        printf("1. ENQUEUE\n");
        printf("2. DEQUEUE\n");
        printf("3. PEEK\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice)
        {
            case 1: enqueue();
             break;
            case 2: dequeue(); 
            break;
            case 3: peek();
             break;
            case 4: printf("Exiting...\n"); 
            break;
            default: printf("Invalid choice!\n");
        }
    } while (choice != 4);

    return 0;
}