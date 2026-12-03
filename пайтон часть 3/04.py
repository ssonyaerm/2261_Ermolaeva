n = int(input())
a = list(map(int, input().split()))
s = ''
for x in a:
    b = bin(x)[2:]
    y = bin(len(b))[2:]
    s += '0' * (len(y) - 1) + y + b[1:]
print(s)
