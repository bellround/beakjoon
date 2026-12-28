n = int(input())
a = list(map(int, input().split()))
a.sort()
le = len(a)
apro = 0
diro = le - 1
mi = a[diro] + a[apro]
aapro = 0
ddiro = le - 1
while diro - 1 > apro:
    la = a[diro] + a[apro]
    if la == 0:
        break
    elif la > 0:
        diro -= 1
        ladi = a[diro] + a[apro]
        if ladi ** 2 < mi ** 2:
            mi = ladi
            ddiro = diro
            aapro = apro
    else:
        apro += 1
        ladi = a[diro] + a[apro]
        if ladi ** 2 < mi ** 2:
            mi = ladi
            aapro = apro
            ddiro = diro
            
print(a[aapro] + a[ddiro])