s = input().strip()
i = 0
a = []
while i < len(s):
    k = 0
    while s[i] == '0':
        k += 1
        i += 1
    y = int(s[i:i + k + 1], 2)
    i += k + 1
    x = int('1' + s[i:i + y - 1], 2)
    i += y - 1
    a.append(x)
print(len(a))
print(*a)
