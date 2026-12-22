def dfs(s, a):
    if len(a) == 6:
        print(*a)
        return
    for i in range(s, k):
        a.append(ss[i])
        dfs(i + 1, a)
        a.pop()

while True:
    line = list(map(int, input().split()))
    k = line[0]
    if k == 0:
        break
    ss = line[1:]
    a = []
    dfs(0, a)
    print()