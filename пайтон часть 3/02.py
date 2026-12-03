t = int(input())
for i in range(t):
    n = int(input())
    p, q = map(int, input().split())
    s = '0.'
    for j in range(n):
        p *= 2
        s += str(p // q)
        p %= q
    print(s)
