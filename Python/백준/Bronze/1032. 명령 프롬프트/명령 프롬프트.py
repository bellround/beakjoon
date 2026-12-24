n = int(input())
a = []
for i in range(n):
    a.append(input())

b = []
for i in range(len(a[0])):
    yes = 1
    for j in range(n):
        if a[0][i] != a[j][i]:
            yes = 0
    if yes == 0:
        b.append("?")
    else:
        b.append(a[0][i])
print("".join(b))