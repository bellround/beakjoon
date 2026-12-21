import sys
input = sys.stdin.readline
n = int(input())
a = [0] * 10000
b = []
for i in range(n):
    t = int(input())
    b.append(t)
    a[t + 4000] += 1

b.sort()
print(round(sum(b) / n))
print(b[n // 2])
ge = 0
ch = 0
bi = 0
for i in range(10000):
    if ch < a[i]:
        ch = a[i]
        bi = i
        ge = 1
    elif ch == a[i] and ge == 1:
        ge += 1
        bi = i
print(bi - 4000)
print(b[-1] - b[0])