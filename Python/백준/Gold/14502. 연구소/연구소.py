xx = [1, -1, 0, 0]
yy = [0, 0, -1, 1]

def dfs(aa, y, x):
    for i in range(4):
        xy = x + xx[i]
        yx = y + yy[i]
        if xy >= m or yx >= n or xy < 0 or yx < 0 or aa[yx][xy] != 0:
            continue
        aa[yx][xy] = 2
        dfs(aa, yx, xy)

n, m = map(int, input().split())
a = [list(map(int, input().split())) for i in range(n)]
g = []
for i in range(n):
    for j in range(m):
        if a[i][j] == 0:
            g.append((i, j))

saf = 0
e = len(g)
for i in range(e):
    for j in range(i + 1, e):
        for k in range(j + 1, e):
            t = []
            for ii in range(n):
                t.append(a[ii].copy())
            t[g[i][0]][g[i][1]] = 1
            t[g[j][0]][g[j][1]] = 1
            t[g[k][0]][g[k][1]] = 1
            for ii in range(n):
                for jj in range(m):
                    if a[ii][jj] == 2:
                        dfs(t, ii, jj)
            sa = 0
            for ii in range(n):
                for jj in range(m):
                    if t[ii][jj] == 0:
                        sa += 1
            if sa > saf:
                saf = sa

print(saf)