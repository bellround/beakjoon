#include <stdio.h>
char a[12000000];
int main()
{
    int n, s;
    scanf("%d %d", &n, &s);
    scanf("%s", a);
    int aa[4];
    for (int i = 0; i < 4;i++)
    {
        scanf("%d", &aa[i]);
    }
    int apro = 0;
    int diro = s - 1;
    int aaa = 0, ccc = 0, ggg = 0, ttt = 0;
    for (int i = 0; i < s; i++)
    {
        if (a[i] == 'A')
        {
            aaa++;
        }
        else if (a[i] == 'C')
        {
            ccc ++;
        }
        else if (a[i] == 'G')
        {
            ggg ++;
        }
        else
        {
            ttt++;
        }
    }
    int nn = 0;
    while (diro < n)
    {
        if (aaa >= aa[0])
        {
            if (ccc >= aa[1])
            {
                if (ggg >= aa[2])
                {
                    if (ttt >= aa[3])
                    {
                        nn += 1;
                    }
                }
            }
        }
        if (a[apro] == 'A')
        {
            aaa--;
        }
        else if (a[apro] == 'C')
        {
            ccc --;
        }
        else if (a[apro] == 'G')
        {
            ggg --;
        }
        else
        {
            ttt--;
        }
        if (diro == n - 1)
        {
            break;
        }
        apro += 1;
        diro += 1;
        if (a[diro] == 'A')
        {
            aaa++;
        }
        else if (a[diro] == 'C')
        {
            ccc ++;
        }
        else if (a[diro] == 'G')
        {
            ggg ++;
        }
        else
        {
            ttt++;
        }
    }
    printf("%d", nn);
}
