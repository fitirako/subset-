#include <stdio.h>
#include "stack.h"
void	backtrack(int size, int i, int *nums, Stack *curr);
int     main(void)
{
        int nums[] = {1, 2, 3};
        int size = sizeof(nums) / sizeof(nums[0]);
        Stack curr;
        int i = 0;
        initialize(&curr);
        backtrack(size, i, nums, &curr);
        return (0);
}
