import sys
input = sys.stdin.readline
sys.setrecursionlimit(10 ** 6)
dx = [0, 1, 0, -1]
dy = [-1, 0, 1, 0]
cl = 0

def dfs(x, y, d):
    global cl
    if a[y][x] == 1:
        return
    if a[y][x] == 0:
        cl += 1
        a[y][x] = 2
        return dfs(x, y, d)
    for i in range(1, 5):
        xx = x + dx[(d - i) % 4]
        yy = y + dy[(d - i) % 4]
        if a[yy][xx] == 0:
            cl += 1
            a[yy][xx] = 2
            return dfs(xx, yy, (d - i) % 4)
    dfs(x + dx[(d + 2) % 4], y + dy[(d + 2) % 4], d)

n, m = map(int, input().split())
x, y, d = map(int, input().split())
a = [list(map(int, input().split())) for i in range(n)]
dfs(y, x, d)
print(cl)