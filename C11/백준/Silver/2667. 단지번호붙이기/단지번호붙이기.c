#include <stdio.h>
int a[50][50];
int sor[2525];

int bfs(int x, int y, int n)
{
    if (x<0 || y<0 || x>=n || y>=n || a[x][y]!=1)
    {
        return 0;
    }
    a[x][y]=0;
    int m = 1;
    m += bfs(x+1,y, n);
    m += bfs(x-1,y, n);
    m += bfs(x,y+1, n);
    m += bfs(x,y-1, n);
    return m;
}

int main()
{
    int n;
    scanf("%d", &n);
    for (int i = 0; i < n; i++)
    {
        for(int j = 0; j < n; j++)
        {
            int t;
            scanf("%1d", &t);
            a[i][j] = t;
        }
    }
    int c = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < n; j++)
        {
            if (a[i][j] == 1)
            {
                sor[bfs(i, j, n)] += 1;
                c += 1;
            }
        }
    }
    printf("%d\n", c);
    for (int i = 0; i < 2525; i++)
    {
        if(sor[i] != 0)
        {
            for (int j = 0; j < sor[i]; j++)
            {
                printf("%d\n", i);
            }
        }
    }
    return 0;
}