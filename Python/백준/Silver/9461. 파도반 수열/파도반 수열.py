a = [0, 0, 0, 1, 1, 1]
n = int(input())
for i in range(6, 106):
    a.append(a[i - 3] + a[i - 2])

for i in range(n):
    m = int(input())
    print(a[m + 2])