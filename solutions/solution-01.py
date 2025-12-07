#!/usr/bin/env python3
ln, action = map(int, input().split())
arr = input().split()
couple = set()
ref = True
sim = True
tran = True
asim = True

for i in range(0, action):
    a, b = input().split()
    couple.add((a, b))

for i in arr:
    if (i, i) not in couple:
        ref = False

for x, y in couple:
    if (y, x) not in couple:
        sim = False

for x, y in couple:
    for z, v in couple:
        if y == z and (x, v) not in couple:
            tran = False

for x, y in couple:
    if x != y and (y, x) in couple:
        asim = False

result = ''
result += 'R' if ref else '*'
result += 'S' if sim else '*'
result += 'T' if tran else '*'
result += 'A' if asim else '*'
print(result)
