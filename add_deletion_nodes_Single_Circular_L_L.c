//Addition and deletion of nodes in a SINGLE CIRCULAR linked list
//The list starts with 3 nodes (10, 20, 30)
#include <stdio.h>
#include <stdlib.h>

struct cnode { int data; struct cnode *next; };

struct cnode *newC(int d)
{
    struct cnode *n = (struct cnode *)malloc(sizeof(struct cnode));
    if (n == NULL) { printf("Memory allocation failed\n"); exit(1); }
    n->data = d;
    n->next = n;
    return n;
}

struct cnode *lastC(struct cnode *head)
{
    struct cnode *t = head;
    while (t->next != head) t = t->next;
    return t;
}

/* ---------- addition ---------- */
void addBegin(struct cnode **head, int d)
{
    struct cnode *nn = newC(d);
    if (*head == NULL) { *head = nn; return; }
    nn->next = *head;
    lastC(*head)->next = nn;
    *head = nn;
}

void addEnd(struct cnode **head, int d)
{
    struct cnode *nn = newC(d);
    if (*head == NULL) { *head = nn; return; }
    lastC(*head)->next = nn;
    nn->next = *head;
}

void addPos(struct cnode **head, int d, int pos)
{
    struct cnode *temp = *head, *nn;
    int i;
    if (pos <= 1 || *head == NULL) { addBegin(head, d); return; }
    for (i = 1; i < pos - 1; i++) {
        temp = temp->next;
        if (temp == *head) { printf("Invalid position\n"); return; }
    }
    nn = newC(d);
    nn->next = temp->next;
    temp->next = nn;
}

/* ---------- deletion ---------- */
void delBegin(struct cnode **head)
{
    struct cnode *temp = *head;
    if (*head == NULL) { printf("List is empty\n"); return; }
    if (temp->next == temp) { free(temp); *head = NULL; return; }
    lastC(*head)->next = temp->next;
    *head = temp->next;
    free(temp);
}

void delEnd(struct cnode **head)
{
    struct cnode *p = *head;
    if (*head == NULL) { printf("List is empty\n"); return; }
    if (p->next == p) { free(p); *head = NULL; return; }
    while (p->next->next != *head) p = p->next;   // p = second last node
    free(p->next);
    p->next = *head;
}

void delPos(struct cnode **head, int pos)
{
    struct cnode *p = *head, *del;
    int i;
    if (*head == NULL) { printf("List is empty\n"); return; }
    if (pos <= 1) { delBegin(head); return; }
    for (i = 1; i < pos - 1; i++) {
        p = p->next;
        if (p == *head) { printf("Invalid position\n"); return; }
    }
    if (p->next == *head) { printf("Invalid position\n"); return; }
    del = p->next;
    p->next = del->next;
    free(del);
}

void display(struct cnode *head)
{
    struct cnode *cur = head;
    if (head == NULL) { printf("List is empty\n"); return; }
    printf("List: ");
    do {
        printf("%d -> ", cur->data);
        cur = cur->next;
    } while (cur != head);
    printf("(back to head)\n");
}

int main()
{
    struct cnode *head = NULL;
    int choice, where, d, pos;

    addEnd(&head, 10);                      // list already has 3 nodes
    addEnd(&head, 20);
    addEnd(&head, 30);
    display(head);

    do {
        printf("\n--- SINGLE CIRCULAR LINKED LIST ---\n");
        printf("1. Add a node\n2. Delete a node\n3. Display\n0. Exit\nEnter choice: ");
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
        else if (choice != 0) printf("Invalid choice\n");
    } while (choice != 0);

    return 0;
}
