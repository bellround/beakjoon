n = int(input())
a = [1] * 4000100
for i in range(2, 4000100):
    if a[i]:
        for j in range(i + i, 4000100, i):
            a[j] = 0

aa = []
for i in range(2, 4000001):
    if a[i]:
        aa.append(i)

i = 0
apro = 0
diro = 0
su = 0
nn = 1
le = len(aa)
while 1:
    if diro >= le or aa[diro] > n:
        break
    if nn == 1:su += aa[diro]
    if su == n:
        i += 1
        su -= aa[apro]
        apro += 1
        nn = 0
        continue
    elif su > n:
        su -= aa[apro]
        apro += 1
        nn = 0
        continue
    nn = 1
    diro += 1
print(i)
    