#include <stdio.h>

int a[70][70];
int xy[] = {0, 1, 1, 1, 0, -1, -1, -1};
int yx[] = {1, 1, 0, -1, -1, -1, 0, 1};
int ma;

int bfs(int y, int x, int n, int m)
{
    if (a[y][x] == 1)
    {
        return 0;
    }
    int v[70][70] = {0};
    v[y][x] = 1;
    int q[4900][2] = {0};
    q[0][0] = x;
    q[0][1] = y;
    int f = 1;
    int r = 0;
    while ( r < f)
    {
        int xx = q[r][0];
        int yy = q[r++][1];
        for (int i = 0; i < 8; i++)
        {
            int dx = xx + xy[i];
            int dy = yy + yx[i];
            if (dx < 0 || dy < 0 || dx >= m || dy >= n)
                {
                    continue;
                }
            if (a[dy][dx] == 1)
            {
                return v[yy][xx];
            }
            if (v[dy][dx] == 0)
            {
                v[dy][dx] = v[yy][xx] + 1;
                q[f][0] = dx;
                q[f++][1] = dy;
            }
        }
    }
}

int main()
{
    int n, m;
    scanf("%d %d", &n, &m);
    for (int i =0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    for (int i = 0; i < n; i++)
    {
        for (int j = 0; j < m; j++)
        {
            int bff = bfs(i, j, n, m);
            if (bff > ma)
            {
                ma = bff;
            }
        }
    }
    printf("%d", ma);
}
