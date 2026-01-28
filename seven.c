#include <stdio.h>
#include <stdlib.h>

struct node { int data; struct node *next; };
struct node *front = NULL, *rear = NULL;

void enqueue() {
    int x;
    struct node *t = malloc(sizeof(struct node));
    printf("Enter element: ");
    scanf("%d", &x);
    t->data = x;
    t->next = NULL;
    if (!rear) front = rear = t;
    else rear->next = t, rear = t;
}

void dequeue() {
    if (!front) { printf("Empty\n"); return; }
    struct node *t = front;
    printf("Deleted: %d\n", t->data);
    front = front->next;
    free(t);
}

void display() {
    struct node *t = front;
    while (t) {
        printf("%d ", t->data);
        t = t->next;
    }
    printf("\n");
}

int main() {
    int ch;
    while (1) {
        printf("1.Enqueue 2.Dequeue 3.Display 4.Exit\n");
        scanf("%d", &ch);
        if (ch == 1) enqueue();
        else if (ch == 2) dequeue();
        else if (ch == 3) display();
        else break;
    }
}
