#include <stdio.h>

typedef struct fish{
    int bun;
    int ba;
}fish;

int xy[] = {0, -1, -1, -1, 0, 1, 1, 1};
int yx[] = {-1, -1, 0, 1, 1, 1, 0, -1};
fish a[5][5];
int aa[5][5];
int ma = 0;

int ch(fish a[][5], int x, int y, int n)
{
    aa[y][x] = a[y][x].bun;
    n += a[y][x].bun;

    if (ma < n)
    {
        ma = n;
    }
    fish temp[5][5];
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            temp[i][j] = a[i][j];
        }
    }
    temp[y][x].bun = 100;

    for (int ii = 1; ii < 17; ii++)
    {
        int ok = 0;
        for (int i = 0; i < 4; i++)
        {
            for (int j = 0; j < 4; j++)
            {
                if (temp[i][j].bun == ii)
                {
                    ok =1;
                    for (int k = 0; k < 8; k++)
                    {
                        int xx = j + xy[(temp[i][j].ba -1 + k) % 8];
                        int yy = i + yx[(temp[i][j].ba -1 + k) % 8];
                        if (xx >= 0 && yy >= 0 && xx < 4 && yy < 4 && temp[yy][xx].bun != 100)
                        {
                            fish t = temp[i][j];
                            t.ba = (temp[i][j].ba - 1 + k) % 8 + 1;
                            temp[i][j] = temp[yy][xx];
                            temp[yy][xx] = t;
                            break;
                        }
                    }
                }
                if (ok == 1)
                {
                    break;
                }
            }
            if (ok == 1)
            {
                break;
            }
        }
    }

    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            if (temp[i][j].bun == 100)
            {
                temp[i][j].bun = 1000;
                int te = (temp[i][j].ba -1) % 8;
                temp[i][j].ba = 10;
                for (int k = 1; k < 4; k++)
                {
                    int xx = j + xy[te] * k;
                    int yy = i + yx[te] * k;
                    if (xx >= 0 && yy >= 0 && xx < 4 && yy < 4 && temp[yy][xx].bun != 1000)
                    {
                        ch(temp, xx, yy, n);
                        continue;
                    }
                }
            }
        }
    }
}

int main()
{
    for (int i = 0; i < 4; i++)
    {
        for (int j = 0; j < 4; j++)
        {
            scanf("%d %d", &a[i][j].bun, &a[i][j].ba);
        }
    }
    ch(a, 0, 0, 0);
    printf("%d", ma);
}
