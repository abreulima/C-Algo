#include <stdio.h>
#include <stdlib.h>

int target;
int size;
int *nums;


int main(int argc, char **argv)
{
    target = atoi(argv[1]);
    size = argc - 2;

    nums = malloc(sizeof(int) * size);

    int *subset = calloc(size, sizeof(int));

    for (int i = 2; i < size + 2; i++)
    {
        nums[i] = atoi(argv[i]);
    }




}
