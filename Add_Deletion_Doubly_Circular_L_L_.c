//Addition and deletion of nodes in a DOUBLY CIRCULAR linked list 
//The list starts with 3 nodes (10, 20, 30)
#include <stdio.h>
#include <stdlib.h>

struct dnode { int data; struct dnode *next, *prev; };

struct dnode *newD(int d)
{
    struct dnode *n = (struct dnode *)malloc(sizeof(struct dnode));
    if (n == NULL) { printf("Memory allocation failed\n"); exit(1); }
    n->data = d;
    n->next = n;
    n->prev = n;
    return n;
}

//Addition
void addBegin(struct dnode **head, int d)
{
    struct dnode *nn = newD(d), *last;
    if (*head == NULL) { *head = nn; return; }
    last = (*head)->prev;
    nn->next = *head;
    nn->prev = last;
    last->next = nn;
    (*head)->prev = nn;
    *head = nn;
}

void addEnd(struct dnode **head, int d)
{
    struct dnode *nn = newD(d), *last;
    if (*head == NULL) { *head = nn; return; }
    last = (*head)->prev;
    nn->next = *head;
    nn->prev = last;
    last->next = nn;
    (*head)->prev = nn;
}

void addPos(struct dnode **head, int d, int pos)
{
    struct dnode *temp = *head, *nn;
    int i;
    if (pos <= 1 || *head == NULL) { addBegin(head, d); return; }
    for (i = 1; i < pos - 1; i++) {
        temp = temp->next;
        if (temp == *head) { printf("Invalid position\n"); return; }
    }
    nn = newD(d);
    nn->next = temp->next;
    nn->prev = temp;
    temp->next->prev = nn;
    temp->next = nn;
}

//Deletion
void delBegin(struct dnode **head)
{
    struct dnode *temp = *head, *last;
    if (*head == NULL) { printf("List is empty\n"); return; }
    if (temp->next == temp) { free(temp); *head = NULL; return; }
    last = temp->prev;
    *head = temp->next;
    (*head)->prev = last;
    last->next = *head;
    free(temp);
}

void delEnd(struct dnode **head)
{
    struct dnode *last;
    if (*head == NULL) { printf("List is empty\n"); return; }
    last = (*head)->prev;
    if (last == *head) { free(last); *head = NULL; return; }
    last->prev->next = *head;
    (*head)->prev = last->prev;
    free(last);
}

void delPos(struct dnode **head, int pos)
{
    struct dnode *temp = *head;
    int i;
    if (*head == NULL) { printf("List is empty\n"); return; }
    if (pos <= 1) { delBegin(head); return; }
    for (i = 1; i < pos; i++) {
        temp = temp->next;
        if (temp == *head) { printf("Invalid position\n"); return; }
    }
    temp->prev->next = temp->next;
    temp->next->prev = temp->prev;
    free(temp);
}

void display(struct dnode *head)
{
    struct dnode *cur = head;
    if (head == NULL) { printf("List is empty\n"); return; }
    printf("List: ");
    do {
        printf("%d <-> ", cur->data);
        cur = cur->next;
    } while (cur != head);
    printf("(back to head)\n");
}

void displayReverse(struct dnode *head)
{
    struct dnode *cur;
    if (head == NULL) { printf("List is empty\n"); return; }
    cur = head->prev;                       
    printf("Reverse: ");
    do {
        printf("%d <-> ", cur->data);
        cur = cur->prev;
    } while (cur != head->prev);
    printf("(back to last)\n");
}

int main()
{
    struct dnode *head = NULL;
    int choice, where, d, pos;

    addEnd(&head, 10);                     
    addEnd(&head, 20);
    addEnd(&head, 30);
    display(head);

    do {
        printf("\n--- DOUBLY CIRCULAR LINKED LIST ---\n");
        printf("1. Add a node\n2. Delete a node\n3. Display\n4. Display in reverse\n0. Exit\nEnter choice: ");
        scanf("%d", &choice);

        if (choice == 1) {
            printf("Enter value to add: ");
            scanf("%d", &d);
            printf("Add at: 1. Beginning  2. End  3. Position\nEnter choice: ");
            scanf("%d", &where);
            if (where == 1) addBegin(&head, d);
            else if (where == 2) addEnd(&head, d);
            else if (where == 3) {
                printf("Enter position: ");
                scanf("%d", &pos);
                if (pos < 1) printf("Invalid position\n");
                else addPos(&head, d, pos);
            }
            else printf("Invalid choice\n");
            display(head);
        }
        else if (choice == 2) {
            printf("Delete from: 1. Beginning  2. End  3. Position\nEnter choice: ");
            scanf("%d", &where);
            if (where == 1) delBegin(&head);
            else if (where == 2) delEnd(&head);
            else if (where == 3) {
                printf("Enter position: ");
                scanf("%d", &pos);
                if (pos < 1) printf("Invalid position\n");
                else delPos(&head, pos);
            }
            else printf("Invalid choice\n");
            display(head);
        }
        else if (choice == 3) display(head);
        else if (choice == 4) displayReverse(head);
        else if (choice != 0) printf("Invalid choice\n");
    } while (choice != 0);

    return 0;
}
