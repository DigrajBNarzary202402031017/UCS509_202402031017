//Linked list implementation of Deque (doubly ended queue)

#include <stdio.h>
#include <stdlib.h>

struct node { int data; struct node *next, *prev; };
struct node *front = NULL, *rear = NULL;

struct node *getNode(int d)
{
    struct node *n = (struct node *)malloc(sizeof(struct node));
    if (n == NULL) { printf("Memory allocation failed\n"); exit(1); }
    n->data = d;
    return n;
}

int isEmpty() { return front == NULL; }

void insertFront(int d)
{
    struct node *newnode = getNode(d);
    if (front == NULL) {                    
        newnode->next = newnode->prev = newnode;
        front = rear = newnode;
        return;
    }
    newnode->next = front;                  
    newnode->prev = rear;
    front->prev = newnode;                 
    rear->next = newnode;
    front = newnode;                        
}

void insertRear(int d)
{
    struct node *newnode = getNode(d);
    if (rear == NULL) {
        newnode->next = newnode->prev = newnode;
        front = rear = newnode;
        return;
    }
    newnode->prev = rear;
    newnode->next = front;
    rear->next = newnode;                  
    front->prev = newnode;
    rear = newnode;
}

int deleteFront()
{
    struct node *temp;
    int val;
    if (front == NULL) { printf("Deque is empty\n"); return -1; }
    temp = front;                           // (i)   temp = front
    val = temp->data;
    if (front == rear) { front = rear = NULL; }
    else {
        front = temp->next;                 
        front->prev = rear;                 
        rear->next = front;                 
    }
    free(temp);                             
    return val;
}

int deleteRear()
{
    struct node *temp;
    int val;
    if (rear == NULL) { printf("Deque is empty\n"); return -1; }
    temp = rear;
    val = temp->data;
    if (front == rear) { front = rear = NULL; }
    else {
        rear = temp->prev;
        rear->next = front;
        front->prev = rear;
    }
    free(temp);
    return val;
}

void display()
{
    struct node *cur = front;
    if (front == NULL) { printf("Deque is empty\n"); return; }
    printf("Front -> ");
    do { printf("%d ", cur->data); cur = cur->next; } while (cur != front);
    printf("<- Rear\n");
}

int main()
{
    insertRear(10);  insertRear(20);  insertFront(5);  insertFront(1);
    display();                                           
    printf("Deleted from front: %d\n", deleteFront());   
    printf("Deleted from rear : %d\n", deleteRear());    
    display();                                           
    deleteFront(); deleteRear();
    printf("Is empty? %s\n", isEmpty() ? "yes" : "no");
    deleteFront();
    return 0;
}
