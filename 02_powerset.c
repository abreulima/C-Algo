#include <stdio.h>
#include <stdlib.h>

int print(int *subset, int subsize)
{
    for (int i = 0; i < subsize; i++)
    {
        if (i > 0)
            printf(" ");
        printf("%d", subset[i]);
    }
    printf("\n");
}

int calculate(int *subset, int subsize)
{
    int sum = 0;

    for (int i = 0; i < subsize; i++)
    {
        sum += subset[i];
    }
    return sum;
}

void solve(int *nums, int *subset, int size, int target, int subsize, int level)
{
    if (level == size)
    {
        if (calculate(subset, subsize) == target)
            print(subset, subsize);
        return ;
    }
    subset[subsize] = nums[level];
    solve(nums, subset, size, target, subsize + 1, level + 1);
    solve(nums, subset, size, target, subsize, level + 1);
}

int main(int argc, char **argv)
{
    int target = atoi(argv[1]);
    int size = argc - 2;

    int *nums = malloc(sizeof(int) * size);
    int *subset = malloc(sizeof(int) * size);

    for (int i = 0; i < size; i++)
    {
        nums[i] = atoi(argv[i + 2]);
    }

    solve(nums, subset, size, target, 0, 0);


}
