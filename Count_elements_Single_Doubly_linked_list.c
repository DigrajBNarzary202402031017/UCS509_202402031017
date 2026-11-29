//Count the number of elements 
//In a single and a doubly linked list
#include <stdio.h>
#include <stdlib.h>

struct node  { int data; struct node *next; };
struct dnode { int data; struct dnode *next, *prev; };

/* ---------- single linked list ---------- */
int countS(struct node *head)
{
    int c = 0;
    struct node *temp = head;
    while (temp != NULL) { c++; temp = temp->next; }
    return c;
}
void displayS(struct node *head)
{
    struct node *temp = head;
    printf("Single list : ");
    while (temp != NULL) {
        printf("%d -> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}


/* ---------- doubly linked list ---------- */
int countD(struct dnode *head)
{
    int c = 0;
    struct dnode *temp = head;
    while (temp != NULL) { c++; temp = temp->next; }
    return c;
}
void displayD(struct dnode *head)
{
    struct dnode *temp = head;
    printf("Doubly list : NULL <-> ");
    while (temp != NULL) {
        printf("%d <-> ", temp->data);
        temp = temp->next;
    }
    printf("NULL\n");
}


int main()
{
    int a[] = {14, 5, 20, 2, 11};
    int b[]={3,1,2,1};
    int n = 5,m =4, i;
    struct node *sh = NULL, *st = NULL, *sn;
    struct dnode *dh = NULL, *dt = NULL, *dn;

    for (i = 0; i < n; i++) {              
        sn = (struct node *)malloc(sizeof(struct node));
        sn->data = a[i]; sn->next = NULL;
        if (sh == NULL) sh = st = sn; else { st->next = sn; st = sn; }
    }
    for (i = 0; i < m; i++) { 
        dn = (struct dnode *)malloc(sizeof(struct dnode));
        dn->data = b[i]; dn->next = NULL; dn->prev = dt;
        if (dh == NULL) dh = dt = dn; else { dt->next = dn; dt = dn; }
    }
    displayS(sh);
    displayD(dh);
    printf("Single list : count = %d\n", countS(sh));
    printf("Doubly list : count = %d\n", countD(dh));
    return 0;
}
