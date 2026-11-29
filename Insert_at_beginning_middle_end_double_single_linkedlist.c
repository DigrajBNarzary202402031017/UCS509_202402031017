//create, insert at beginning, insert at end, insert at middle (any position)
//for DOUBLY and CIRCULAR linked list. Positions are 1-based.
#include <stdio.h>
#include <stdlib.h>

/* ---------------- Doubly linked list ---------------- */
struct dnode { int data; struct dnode *next, *prev; };

struct dnode *newD(int d)
{
    struct dnode *n = (struct dnode *)malloc(sizeof(struct dnode));
    if (n == NULL) { printf("Memory allocation failed\n"); exit(1); }
    n->data = d; n->next = NULL; n->prev = NULL;
    return n;
}

struct dnode *createD(int n)
{
    struct dnode *head = NULL, *temp = NULL, *newnode;
    int i, d;
    for (i = 1; i <= n; i++) {
        printf("Enter data for node %d\n", i);
        scanf("%d", &d);
        newnode = newD(d);
        if (head == NULL) head = temp = newnode;
        else { newnode->prev = temp; temp->next = newnode; temp = newnode; }
    }
    return head;
}

void insertBeginningD(struct dnode **head, int d)
{
    struct dnode *newnode = newD(d);
    newnode->next = *head;
    if (*head != NULL) (*head)->prev = newnode;
    *head = newnode;
}

void insertEndD(struct dnode **head, int d)
{
    struct dnode *newnode = newD(d), *temp = *head;
    if (temp == NULL) { *head = newnode; return; }
    while (temp->next != NULL) temp = temp->next;
    temp->next = newnode;
    newnode->prev = temp;
}

void insertMiddleD(struct dnode **head, int d, int pos)
{
    struct dnode *newnode, *temp = *head;
    int i;
    if (pos <= 1 || *head == NULL) { insertBeginningD(head, d); return; }
    for (i = 1; i < pos - 1 && temp != NULL; i++) temp = temp->next;
    if (temp == NULL) { printf("Invalid position\n"); return; }
    newnode = newD(d);
    newnode->next = temp->next;
    newnode->prev = temp;
    if (temp->next != NULL) temp->next->prev = newnode;
    temp->next = newnode;
}
int countD(struct dnode *head)
{
    int c = 0;
    struct dnode *temp = head;
    while (temp != NULL) { c++; temp = temp->next; }
    return c;
}

void insertAtMiddleD(struct dnode **head, int d)
{
    int n = countD(*head);
    insertMiddleD(head, d, n / 2 + 1);
}

void displayD(struct dnode *head)
{
    printf("Doubly list: NULL <-> ");
    while (head != NULL) { printf("%d <-> ", head->data); head = head->next; }
    printf("NULL\n");
}

/* ---------------- Circular linked list ---------------- */
struct cnode { int data; struct cnode *next; };

struct cnode *newC(int d)
{
    struct cnode *n = (struct cnode *)malloc(sizeof(struct cnode));
    if (n == NULL) { printf("Memory allocation failed\n"); exit(1); }
    n->data = d; n->next = n;
    return n;
}

struct cnode *lastC(struct cnode *head)
{
    struct cnode *t = head;
    while (t->next != head) t = t->next;
    return t;
}

void insertBeginningC(struct cnode **head, int d)
{
    struct cnode *newnode = newC(d);
    if (*head == NULL) { *head = newnode; return; }
    newnode->next = *head;
    lastC(*head)->next = newnode;
    *head = newnode;
}

void insertEndC(struct cnode **head, int d)
{
    struct cnode *newnode = newC(d), *last;
    if (*head == NULL) { *head = newnode; return; }
    last = lastC(*head);
    last->next = newnode;
    newnode->next = *head;
}

struct cnode *createC(int n)
{
    struct cnode *head = NULL;
    int i, d;
    for (i = 1; i <= n; i++) {
        printf("Enter data for node %d\n", i);
        scanf("%d", &d);
        insertEndC(&head, d);
    }
    return head;
}

void insertMiddleC(struct cnode **head, int d, int pos)
{
    struct cnode *newnode, *temp = *head;
    int i;
    if (pos <= 1 || *head == NULL) { insertBeginningC(head, d); return; }
    for (i = 1; i < pos - 1; i++) {
        temp = temp->next;
        if (temp == *head) { printf("Invalid position\n"); return; }
    }
    newnode = newC(d);
    newnode->next = temp->next;
    temp->next = newnode;
}
int countC(struct cnode *head)
{
    int c = 0;
    struct cnode *temp = head;
    if (head == NULL) return 0;
    do { c++; temp = temp->next; } while (temp != head);
    return c;
}

void insertAtMiddleC(struct cnode **head, int d)
{
    int n = countC(*head);
    insertMiddleC(head, d, n / 2 + 1);
}

void displayC(struct cnode *head)
{
    struct cnode *cur = head;
    if (head == NULL) { printf("Empty list\n"); return; }
    printf("Circular list: ");
    do { printf("%d -> ", cur->data); cur = cur->next; } while (cur != head);
    printf("(back to head)\n");
}

int main()
{
    int n;
    struct dnode *dh;
    struct cnode *ch;

    printf("=== DOUBLY LINKED LIST ===\nEnter the total number of nodes: ");
    scanf("%d", &n);
    dh = createD(n);
    displayD(dh);
    insertBeginningD(&dh, 100);   displayD(dh);
    insertEndD(&dh, 200);         displayD(dh);
    insertAtMiddleD(&dh, 175);    displayD(dh);

    printf("\n=== CIRCULAR LINKED LIST ===\nEnter the total number of nodes: ");
    scanf("%d", &n);
    ch = createC(n);
    displayC(ch);
    insertBeginningC(&ch, 100);   displayC(ch);
    insertEndC(&ch, 200);         displayC(ch);
    insertAtMiddleC(&ch, 175);    displayC(ch);
    return 0;
}
