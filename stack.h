#ifndef STACK_UTILS_H
#define STACK_UTILS_H
#define MAX 100
typedef struct
{
	int arr[MAX];
	int top;
} Stack;

void initialize(Stack *s);
int isEmpty(Stack *s);
int isFull(Stack *s);
void push(Stack *s, int val);
int pop(Stack *s);
int peek(Stack *s);
void print_stack_element(Stack *s);
#endif
