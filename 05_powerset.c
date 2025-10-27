#include <stdio.h>

void display(int *sub, int size)
{
    for (int i = 0; i < size; i++)
    {
        if (i > 0)
            printf(" ");
        printf("%d", sub[i]);
    }
    printf("\n");
}

int calculate(int *sub, int size)
{
    int sum = 0;

    for (int i = 0; i < size; i++)
        sum += sub[i];

    return (sum);
}

void solve(int *nums, int *subset, int size, int target, int subsize, int level)
{
   if (level == size)
    {
        if (calculate(subset, subsize) == target)
            display(subset, subsize);
        return ;
    }
   subset[subsize] = nums[level];
   solve(nums, subset, size, target, subsize + 1, level + 1);
   solve(nums, subset, size, target, subsize, level + 1);
}

int main()
{
    int set[100] = {10, 4, 6, 3, 2};
    int target = 10;
    int subset[100] = {0};
    int size = 5;

    solve(set, subset, 5, target, 0, 0);
}
