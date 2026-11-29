import sys
input = sys.stdin.readline

n = int(input())
m = int(input())
a = [[1e7] * n for i in range(n)]
for i in range(m):
    aa, b, c = map(int, input().split())
    a[aa - 1][b - 1] = min(a[aa-1][b-1], c)
for i in range(n):
    a[i][i] = 0

for i in range(n):
    for j in range(n):
        for k in range(n):
            a[j][k] = min(a[j][k], a[j][i] + a[i][k])

for i in range(n):
    for j in range(n):
        print(a[i][j] if a[i][j] != 1e7 else 0, end=' ')
    print()
    