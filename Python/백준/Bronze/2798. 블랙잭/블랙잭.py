n, m = map(int, input().split())
a = list(map(int, input().split()))

su = 0
for i in range(n - 2):
    for j in range(i + 1, n - 1):
        for k in range(j + 1, n):
            b = a[i] + a[j] + a[k]
            if su < b <= m:
                su = b

print(su)