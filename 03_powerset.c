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

int calculate(int *subset, int size)
{
   int sum = 0;

   for (int i = 0; i < size; i++)
       sum += subset[i];

   return sum;

}

void powerset(int *nums, int *subset, int size, int target, int subsize, int level)
{
    if (size == level)
    {
        if (calculate(subset, subsize) == target)
            print(subset,subsize);
        return ;
    }
    subset[subsize] = nums[level];
    powerset(nums, subset, size, target, subsize + 1, level + 1);
    powerset(nums, subset, size, target, subsize, level + 1);
}

int main()
{
    int subset[1000] = {0};
    int target = 10;
    int nums[5] = {10, 4, 6, 5, 1};

    powerset(nums, subset, 5, target, 0, 0);
}
