#include <stdio.h>

int ft_len(char *s)
{
    int i ;
    for (i = 0; s[i]; i++);
    return (i);
}

void ft_swap(char *a, char *b)
{
    char temp;

    temp = *a;
    *a = *b;
    *b = temp;
}

void solve(char *s, int l, int r)
{
    if (r == l)
    {
        puts(s);
        return ;
    }
    for (int i = l; i < r; i++)
    {
        ft_swap(s + i, s + l);
        solve(s, l + 1, r);
        ft_swap(s + i, s + l);
    }
}

int main()
{
    char s[100] = "abc";
    solve(s, 0, ft_len(s));
}
