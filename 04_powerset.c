#include <stdio.h>

void print(int *subset, int size)
{
    for (int i = 0; i < size; i++)
    {
        if (i > 0)
            printf(" ");
        printf("%d", subset[i]);
    }
    printf("\n");
}

int sum(int *subset, int size)
{
    int total = 0;

    for (int i = 0; i < size; i++)
        total += subset[i];

    return total;
}

// size, subsize
// size, level
// subsize, size
// subsize, level
// level, size
// leve, subsize
void solve(int *nums, int *subset, int size, int target, int subsize, int level)
{
    if (size == level)
    {
        if (sum(subset, subsize) == target)
            print(subset, subsize);
        return ;
    }
    subset[subsize] = nums[level];
    solve(nums, subset, size, target, subsize + 1, level + 1);
    solve(nums, subset, size, target, subsize, level + 1);
}

int main()
{
    int subset[1000] = {0};
    int target = 10;
    int nums[5] = {10, 4, 6, 5, 1};

    solve(nums, subset, 5, target, 0, 0);
}
