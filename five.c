#include <stdio.h>
#include <stdlib.h>

int *cq;
int size;
int front = -1, rear = -1;

int isEmpty();
int isFull();
void insert();
void deleteQ();
void display();

int main() {
    int choice;

    printf("Enter the size of the queue: ");
    scanf("%d", &size);

    cq = (int*)malloc(size * sizeof(int));
    if (cq == NULL) {
        printf("Memory allocation failed\n");
        return 0;
    }

    while (1) {
        printf("\n-- Circular Queue Menu --\n");
        printf("1. Insert\n");
        printf("2. Delete\n");
        printf("3. Display\n");
        printf("4. Exit\n");
        printf("Enter your choice: ");
        scanf("%d", &choice);

        switch (choice) {
            case 1: insert(); break;
            case 2: deleteQ(); break;
            case 3: display(); break;
            case 4: free(cq); return 0;
            default: printf("Invalid choice\n");
        }
    }
}

int isFull() {
    return (front == (rear + 1) % size);
}

int isEmpty() {
    return (front == -1);
}

void insert() {
    int item;

    if (isFull()) {
        printf("Queue is full\n");
        return;
    }

    printf("Enter the item to insert: ");
    scanf("%d", &item);

    if (isEmpty())
        front = rear = 0;
    else
        rear = (rear + 1) % size;

    cq[rear] = item;
    printf("Item inserted successfully\n");
}

void deleteQ() {
    if (isEmpty()) {
        printf("Queue is empty\n");
        return;
    }

    printf("Deleted item: %d\n", cq[front]);

    if (front == rear)
        front = rear = -1;
    else
        front = (front + 1) % size;
}

void display() {
    int i;

    if (isEmpty()) {
        printf("Queue is empty\n");
        return;
    }

    printf("Queue contents: ");
    i = front;
    while (1) {
        printf("%d ", cq[i]);
        if (i == rear)
            break;
        i = (i + 1) % size;
    }
    printf("\n");
}
