#include <stdio.h>
int a[2000000];

int main()
{
    int n, m;
    scanf("%d %d", &n, &m);
    a[2] = 1;

    for (long long int i = 2; i <= m; i++)
    {
        if (a[i] == 2)
        {
            continue;
        }
        for (long long int j = i * i; j <= m; j++)
        {
            if (j % i == 0 && j != i)
            {
                a[j] = 2;
            }
        }
        a[i] = 1;
    }

    for (int i = n; i <= m; i++)
    {
        if (a[i] == 1)
        {
            printf("%d\n", i);
        }
    }
}
