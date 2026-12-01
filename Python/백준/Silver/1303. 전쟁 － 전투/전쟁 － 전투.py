import sys
sys.setrecursionlimit(10**6)
input = sys.stdin.readline

xx = [0, 0, -1, 1]
yy = [1, -1, 0, 0]

bb = 0
ww = 0
k = 0
def dfs(x, y, s):
    global k
    for i in range(4):
        xy = xx[i] + x
        yx = yy[i] + y
        if xy >= n or yx >= m or xy < 0 or yx < 0 :
            continue
        if a[yx][xy] == s:
            k += 1
            a[yx][xy] = 0
            dfs(xy, yx, s)
    
n, m =map(int, input().split())
aa = [input() for i in range(m)]
a = []
for i in range(m):
    a.append([])
    for j in range(n):
        a[i].append(aa[i][j])

for i in range(m):
    for j in range(n):
        k = 1
        if a[i][j] != 0:
            s = a[i][j]
            a[i][j] = 0
            dfs(j, i, s)
            if s == "B":
                bb += k ** 2
            else:
                ww += k ** 2
print(ww, bb)