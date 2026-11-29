#include <stdio.h>
int a[500][500];

int ma = 0;

int bfs(int x, int y, int n, int m)
{
    if (x<0 || y<0 || x>=n || y>=m || a[x][y]!=1)
    {
        return 0;
    }
    a[x][y]=0;
    int mm = 1;
    mm += bfs(x+1,y, n,m);
    mm += bfs(x-1,y, n,m);
    mm += bfs(x,y+1, n,m);
    mm += bfs(x,y-1, n,m);
    return mm;
}

int main()
{
    int n, m;
    scanf("%d %d", &n, &m);
    for (int i = 0; i < n; i++)
    {
        for(int j = 0; j < m; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    int c = 0;
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            if (a[i][j] == 1)
            {
                int aa = bfs(i, j, n, m);
                if (ma < aa)
                {
                    ma = aa;
                }
                c += 1;
            }
        }
    }
    printf("%d\n", c);
    printf("%d", ma);
    return 0;
}