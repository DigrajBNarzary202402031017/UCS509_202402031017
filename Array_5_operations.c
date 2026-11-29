//Stack using array with 5 operations: create, push, pop, isEmpty, isFull
#include <stdio.h>
#define maxsize 10

struct st {
    int arr[maxsize];
    int top;
};
typedef struct st stack;

void create(stack *s) { s->top = -1; }                    // 1. create
int  isEmpty(stack *s) { return s->top == -1; }           // 2. isEmpty
int  isFull(stack *s) { return s->top == maxsize - 1; }   // 3. isFull

void push(stack *s, int ele)                              // 4. push
{
    if (isFull(s)) { printf("Stack overflow\n"); return; }
    s->top++;
    s->arr[s->top] = ele;
}

int pop(stack *s)                                         // 5. pop
{
    if (isEmpty(s)) { printf("Stack underflow\n"); return -1; }
    return s->arr[s->top--];
}

void display(stack *s)
{
    int i;
    if (isEmpty(s)) { printf("Stack is empty\n"); return; }
    printf("Stack (top to bottom): ");
    for (i = s->top; i >= 0; i--) printf("%d ", s->arr[i]);
    printf("\n");
}

int main()
{
    stack A;
    int choice, ele;
    create(&A);
    do {
        printf("\n1.Push \n2.Pop \n3.IsEmpty \n4.IsFull \n5.Display \n0.Exit \nEnter choice: ");
        scanf("%d", &choice);
        printf("\n");
        switch (choice) {
            case 1: printf("Enter element: "); scanf("%d", &ele); push(&A, ele); break;
            case 2: ele = pop(&A); if (ele != -1) printf("Popped %d\n", ele); break;
            case 3: printf(isEmpty(&A) ? "Empty\n" : "Not empty\n"); break;
            case 4: printf(isFull(&A) ? "Full\n" : "Not full\n"); break;
            case 5: display(&A); break;
        }
    } while (choice != 0);
    return 0;
}
