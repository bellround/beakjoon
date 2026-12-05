#include <stdio.h>
int a[200];

int abs(int s)
{
    if (s < 0)
    {
        return -1 * s;
    }
    return s;
}
int main()
{
    int n;
    scanf("%d", &n);
    int u, d, p;
    int du, dd;
    int dp = 0; int jp = 0;
    scanf("%d %d %d", &u, &d, &p);
    scanf("%d %d", &du, &dd);
    a[0] = 1;
    a[u] = 1;
    for (int j = 1; j <= n; j++)
    {
        if ((j == p || j == abs(n - p)) && ((u - j + n) % n == d || (n + j - u) % n == d))
        {
            a[j] = 1;
            jp = j;
            break;
        }
    }
    for (int i = 0; i < n; i++)
    {
        if ((i == du || i == n - du) && ((n + u - i) % n == dd || (n + i - u) % n == dd))
        {
            int d1 = (n - jp + i) % n;
            int d2 = (n + jp - i) % n;
            dp = d1 < d2 ? d1 : d2;
            a[i] = 2;
            break;
        }
    }
    printf("%d", dp);
    return 0;
}
