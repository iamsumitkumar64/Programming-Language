#include <stdio.h>
#include <math.h>

int main()
{
    int flag = 0, i, j, num, n, l1, count = 0;
    scanf("%d %d", &n, &l1);

    for (i = 2; i <= n; i++)
    {
        num = i;
        flag = 0;
        for (j = 2; j <= sqrt(i); j++)
        {
            if (num % j == 0)
            {
                flag = 1;
                break;
            }
        }
        if (flag == 0)
        {
            printf("\n%d", num);
            count++;
            if (count == l1)
            {
                break;
            }
        }
    }

    return 0;
}