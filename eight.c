#include <stdio.h>
#include <stdlib.h>

struct node { int data; struct node *prev, *next; };
struct node *head = NULL;

void insert() {
    int x;
    struct node *t = malloc(sizeof(struct node));
    printf("Enter element: ");
    scanf("%d", &x);
    t->data = x;
    t->prev = NULL;
    t->next = head;
    if (head) head->prev = t;
    head = t;
}

void delete() {
    if (!head) return;
    struct node *t = head;
    head = head->next;
    if (head) head->prev = NULL;
    free(t);
}

void display() {
    struct node *t = head;
    while (t) {
        printf("%d ", t->data);
        t = t->next;
    }
    printf("\n");
}

int main() {
    int ch;
    while (1) {
        printf("1.Insert 2.Delete 3.Display 4.Exit\n");
        scanf("%d", &ch);
        if (ch == 1) insert();
        else if (ch == 2) delete();
        else if (ch == 3) display();
        else break;
    }
}
