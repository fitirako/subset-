#include <stdio.h>
#include "stack.h"
#define MAX 100

void	initialize(Stack *s)
{
	s->top = -1;
};

int	isEmpty(Stack *s)
{
	if (s->top == -1)
		return (1);
	return (0);	
};

int	isFull(Stack *s)
{
	if (s->top == MAX - 1)
		return (1);
	return (0);
};

void	push(Stack *s, int val)
{
	if (isFull(s) == 1)
	{
		printf("Stack Overflow");
		return;
	};
	s->arr[++s->top] = val;
};

int	pop(Stack *s)
{
	if (isEmpty(s) == 1)
	{
		printf("Stack Underflow");
		return (-1);
	}
	int	poped = s->arr[s->top--];
	return (poped);
};

int	peek(Stack *s)
{
	if (isEmpty(s) == 1)
		return (-1);
	return (s->arr[s->top]);
};

void	print_stack_element(Stack *s)
{
	int	i;
	i = 0;
	printf("{");
	while (i <= s->top)
	{
		printf("%d", s->arr[i]);
		i++;
	}
	printf("}\n");
};

