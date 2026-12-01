import sys
sys.setrecursionlimit(10**6)
input = sys.stdin.readline

xx = [0, 0, -1, 1]
yy = [1, -1, 0, 0]
def dfs(x, y):
    global t
    for i in range(4):
        xy = xx[i] + x
        yx = yy[i] + y
        if 0 <= xy < m and 0 <= yx < n:
            if aa[yx][xy] == 1:
                t += 1
                aa[yx][xy] = 2
                a[yx][xy] = 0
            elif aa[yx][xy] == 0:
                aa[yx][xy] = 2
                dfs(xy, yx)
            
n, m = map(int, input().split())
a = [list(map(int, input().split())) for i in range(n)]
ti = 0
l = 0
while 1:
    aa = []
    t = 0
    for i in range(n):
        aa.append(a[i].copy())
    dfs(0, 0)
    if t == 0:
        break
    ti += 1
    l = t
print(ti)
print(l)
