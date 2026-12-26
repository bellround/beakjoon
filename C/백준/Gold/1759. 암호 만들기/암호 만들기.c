#include <stdio.h>

char mo[5] = {'a', 'e', 'i', 'o', 'u'};
char a[20];
int n, m;
void kkk(int mm, int z, int l, int aa[20], int ii)
{
    if (l == n)
    {
        if (mm >= 1 && z >= 2)
        {
            for (int i = 0; i < n; i++)
            {
                printf("%c", aa[i]);
            }
            printf("\n");
        }
        return;
    }
    if (ii >= m)
    {
        return;
    }

    int aaa[20];
    for (int i = 0; i < 20; i++)
    {
        aaa[i] = aa[i];
    }
    aa[l] = a[ii];
    int mmm= 0;
    for (int i = 0; i < 5; i++)
    {
        if (aa[l] == mo[i])
        {
            mmm += 1;
            break;
        }
    }
    kkk(mm + mmm, z + (1 - mmm), l + 1, aa, ii + 1);
    kkk(mm, z, l, aaa, ii + 1);
}

int main()
{
    scanf("%d %d", &n, &m);
    for (int i = 0; i < m;i ++)
    {
        scanf(" %c",&a[i]);
    }

    for (int i = 0; i < m - 1; i++)
    {
        for (int j = 0; j < m - 1 - i; j++)
        {
            if (a[j] > a[j + 1])
            {
                char temp = a[j];
                a[j] = a[j + 1];
                a[j + 1] = temp;
            }
        }
    }
    int aa[20] = {0};
    kkk(0, 0, 0, aa, 0);
}
