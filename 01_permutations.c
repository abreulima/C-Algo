#include <stdio.h>

void swap(char *a, char *b)
{
    char temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

int ft_strlen(char *s)
{
    int i = 0;

    while(s[i])
        i++;
    return (i);
}

void permute(char *s, int l, int r)
{
    if (r == l)
    {
        puts(s);
        return;
    }
    for (int i = l; i <= r; i++)
    {
        swap(s + i, s + l);
        permute(s, l + 1, r);
        swap(s + i, s + l);
    }
}

int main()
{

    char s[1000] = "abc";
    permute(s, 0, ft_strlen(s) - 1);
}
