//Minimum and maximum in a single and a doubly linked list
#include <stdio.h>
#include <stdlib.h>

struct node  { int data; struct node *next; };
struct dnode { int data; struct dnode *next, *prev; };

/* ---------- single linked list ---------- */
int minMaxS(struct node *head, int *min, int *max)   // returns 0 if list is empty
{
    struct node *temp = head;
    if (head == NULL) return 0;
    *min = *max = head->data;
    while (temp != NULL) {
        if (temp->data < *min) *min = temp->data;
        if (temp->data > *max) *max = temp->data;
        temp = temp->next;
    }
    return 1;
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
int minMaxD(struct dnode *head, int *min, int *max)
{
    struct dnode *temp = head;
    if (head == NULL) return 0;
    *min = *max = head->data;
    while (temp != NULL) {
        if (temp->data < *min) *min = temp->data;
        if (temp->data > *max) *max = temp->data;
        temp = temp->next;
    }
    return 1;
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
    int b[] ={3,1,2,1};
    int n = 5,m = 4, i, min, max;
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
    printf("\n");
    displayS(sh);
    displayD(dh);
    if (minMaxS(sh, &min, &max)) printf("Single list : \nmin = %d, \nmax = %d\n", min, max);
    if (minMaxD(dh, &min, &max)) printf("Doubly list : \nmin = %d, \nmax = %d\n", min, max);
    return 0;
}
