#include <stdio.h>
int main()
{
    int n, f;
    printf("ENTER A NUMBER =");
    scanf("%d", &n);
    f = fact(n);
    printf("ANSWER IS =%d", f);
    return (0);
}
int fact(int x)
{
    int z, g;
    if (x > 0)
    {
        g = x * fact(x - 1);
        return (g);
    }
    else
    {
        return (1);
    }
}
