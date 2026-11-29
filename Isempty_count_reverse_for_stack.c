//isempty(), count_ele(), reverse() for a STACK using a linked list

#include <stdio.h>
#include <stdlib.h>
#include <time.h>

struct lifo { int value; struct lifo *next; };
typedef struct lifo stack;

void create(stack **top) { *top = NULL; }

void push(stack **top, int ele)
{
    stack *new = (stack *)malloc(sizeof(stack));
    if (new == NULL) { printf("Memory allocation failed\n"); exit(1); }
    new->value = ele;
    new->next = *top;
    *top = new;
}

int pop(stack **top)
{
    int t;
    stack *p;
    if (*top == NULL) { printf("Empty stack\n"); return -1; }
    t = (*top)->value;
    p = *top;
    *top = (*top)->next;
    free(p);
    return t;
}

int isempty(stack *top)
{
    return top == NULL;
}

int count_ele(stack *top)
{
    int c = 0;
    stack *temp = top;
    while (temp != NULL) { c++; temp = temp->next; }
    return c;
}

void reverse(stack **top)           
{
    int temp[50], n = 0, i;
    while (*top != NULL)
        temp[n++] = pop(top);
    for (i = 0; i < n; i++)
        push(top, temp[i]);
}

void display(stack *top)
{
    stack *temp = top;
    if (top == NULL) { printf("Stack (top -> bottom): empty\n"); return; }
    printf("Stack (top -> bottom): ");
    while (temp != NULL) {
        printf("%d ", temp->value);
        temp = temp->next;
    }
    printf("\n");
}

void runObjectives(stack **top)
{
    display(*top);
    printf("Is empty? %s\n", isempty(*top) ? "Yes" : "No");
    printf("Count of elements = %d\n", count_ele(*top));
    reverse(top);
    printf("After reverse:\n");
    display(*top);
}

int main()
{
    stack *top;
    int i;

    srand(time(NULL));
    create(&top);

    printf("____ Stack with 3 random elements ___\n");
    for (i = 0; i < 3; i++)
        push(&top, rand() % 100);
    runObjectives(&top);

    printf("\n___ Emptying the stack ___\n");
    while (!isempty(top))
        printf("Popped %d\n", pop(&top));

    printf("\n___ Same operations on the empty stack ___\n");
    runObjectives(&top);
    return 0;
}
