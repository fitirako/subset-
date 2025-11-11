#include <stdio.h>
#include "stack.h"

void	backtrack(int size, int i, int *nums, Stack *curr)
{
	if (size == i)
	{
		print_stack_element(curr);
		return;
	}
	push(curr, nums[i]);
	backtrack(size, i + 1, nums, curr);
	pop(curr);

	backtrack(size, i + 1, nums, curr);
};
