import sys
input = sys.stdin.readline

n = int(input())
a = {}
for _ in range(n):
    b, c = input().split()
    if c == "enter":
        a[b] = 1
    else:
        a[b] = 0

for i in sorted(a, reverse=True):
    if a[i] == 1:
        print(i)