#include <stdio.h>
int a[70][70];
int xy[4] = {0, 0, 1, -1};
int yx[4] = {1, -1, 0, 0};
int bb[11111][4];
int p[2500];
int s[2500], c[2500];

int ge(int nn)
{
    return (nn >= 0)? nn: nn * -1;
}

int fd(int x)
{
    if (p[x] != x)
    {
        p[x] = fd(p[x]);
    }
    return p[x];
}

int main()
{
    int n, l, r;
    scanf("%d %d %d", &n, &l, &r);
    for (int i = 0; i < n ; i++)
    {
        for (int j= 0 ; j < n; j++)
        {
            scanf("%d", &a[i][j]);
        }
    }
    int t = 1;
    int da = 0;
    while (1)
    {
        t = 0;
        int kk = 0;
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                for (int k = 0; k < 4; k++)
                {
                    int yy = i + yx[k];
                    int xx = j + xy[k];
                    if(xx < 0 || xx >= n || yy < 0 || yy >= n)
                    {
                        continue;
                    }
                    int ch = a[i][j] - a[yy][xx];

                    ch = ge(ch);
                    if (ch >= l && ch <= r)
                    {
                        t = 1;
                        bb[kk][0] = i;
                        bb[kk][1] = j;
                        bb[kk][2] = yy;
                        bb[kk++][3] = xx;
                    }
                }
            }
        }
        if (t == 0)
        {
            printf("%d", da);
            return 0;
        }
        for (int i = 0; i < n * n; i++)
        {
            p[i] = i;
            s[i] = 0;
            c[i] = 0;
        }
        for (int q = 0; q < kk; q++)
        {
            int u = fd(bb[q][0] * n + bb[q][1]);
            int v = fd(bb[q][2] * n + bb[q][3]);
            p[u] = v;
        }
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                int g = fd(i * n + j);
                s[g] += a[i][j];
                c[g]++;
            }
        }
        for (int i = 0; i < n; i++)
        {
            for (int j = 0; j < n; j++)
            {
                int g = fd(i * n + j);
                a[i][j] = s[g] / c[g];
            }
        }
        da++;
    }
}
