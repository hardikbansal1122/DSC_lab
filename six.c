#include <stdio.h>
#include <stdlib.h>

struct node { int data; struct node *next; };
struct node *top = NULL;

void push() {
    int x;
    struct node *t = malloc(sizeof(struct node));
    printf("Enter element: ");
    scanf("%d", &x);
    t->data = x;
    t->next = top;
    top = t;
}

void pop() {
    if (!top) { printf("Empty\n"); return; }
    struct node *t = top;
    printf("Popped: %d\n", t->data);
    top = t->next;
    free(t);
}

void display() {
    struct node *t = top;
    while (t) {
        printf("%d ", t->data);
        t = t->next;
    }
    printf("\n");
}

int main() {
    int ch;
    while (1) {
        printf("1.Push 2.Pop 3.Display 4.Exit\n");
        scanf("%d", &ch);
        if (ch == 1) push();
        else if (ch == 2) pop();
        else if (ch == 3) display();
        else break;
    }
}
