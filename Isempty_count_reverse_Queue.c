//isempty(), count_ele(), reverse() for a QUEUE using a linked list

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

struct qnode { int val; struct qnode *next; };
struct queue { struct qnode *qfront, *qrear; };
typedef struct queue QUEUE;

void create(QUEUE *q) { q->qfront = q->qrear = NULL; }

void enqueue(QUEUE *q, int element)
{
    struct qnode *q1 = (struct qnode *)malloc(sizeof(struct qnode));
    if (q1 == NULL) { printf("Memory allocation failed\n"); exit(1); }
    q1->val = element;
    q1->next = NULL;
    if (q->qfront == NULL)              // first element
        q->qfront = q->qrear = q1;
    else {
        (q->qrear)->next = q1;
        q->qrear = q1;
    }
}

int dequeue(QUEUE *q)
{
    int val;
    struct qnode *p;
    if (q->qfront == NULL) { printf("Empty queue\n"); return -1; }
    val = (q->qfront)->val;
    p = q->qfront;
    q->qfront = (q->qfront)->next;
    if (q->qfront == NULL) q->qrear = NULL;
    free(p);
    return val;
}

int isempty(QUEUE *q)
{
    return q->qfront == NULL;
}

int count_ele(QUEUE *q)
{
    int c = 0;
    struct qnode *temp = q->qfront;
    while (temp != NULL) { c++; temp = temp->next; }
    return c;
}

void reverse(QUEUE *q)            
{
    int temp[50], n = 0, i;
    while (q->qfront != NULL)
        temp[n++] = dequeue(q);
    for (i = n - 1; i >= 0; i--)
        enqueue(q, temp[i]);
}

void display(QUEUE *q)
{
    struct qnode *temp = q->qfront;
    if (temp == NULL) { printf("Queue (front -> rear): empty\n"); return; }
    printf("Queue (front -> rear): ");
    while (temp != NULL) {
        printf("%d ", temp->val);
        temp = temp->next;
    }
    printf("\n");
}

void runObjectives(QUEUE *q)
{
    display(q);
    printf("Is empty? %s\n", isempty(q) ? "Yes" : "No");
    printf("Count of elements = %d\n", count_ele(q));
    reverse(q);
    printf("After reverse:\n");
    display(q);
}

int main()
{
    QUEUE q;
    int i;

    srand(time(NULL));
    create(&q);

    printf("___ Queue with 3 random elements ___\n");
    for (i = 0; i < 3; i++)
        enqueue(&q, rand() % 100);
    runObjectives(&q);

    printf("\n___ Emptying the queue ___\n");
    while (!isempty(&q))
        printf("Dequeued %d\n", dequeue(&q));

    printf("\n___ Same operations on the empty queue ___\n");
    runObjectives(&q);
    return 0;
}
