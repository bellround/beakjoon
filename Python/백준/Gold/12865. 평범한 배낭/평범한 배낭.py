def f(i, W):
    if i < 0:
        return 0
    if dt[i][W] != -1:
        return dt[i][W]
    dt[i][W] = max(f(i - 1, W), dt[i][W])
    if W - ww[i] >= 0:
        dt[i][W] = max(f(i - 1, W - ww[i]) + v[i], dt[i][W])
    return dt[i][W]

n, w = map(int, input().split())
ww = [0] * (n + 1)
v = [0] * (n + 1)
for i in range(1, n + 1):
    ww[i], v[i] = map(int, input().split())
dt = [[-1] * (w + 1) for i in range(n + 1)]
f(n, w)
print(dt[n][w])