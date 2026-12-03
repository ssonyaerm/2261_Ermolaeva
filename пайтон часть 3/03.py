t = int(input())
ans = []
for i in range(t):
    a, b, c, d, e, f, g, h = map(int, input().split())
    left = (a * d + c * b) * f * h
    right = (e * h + g * f) * b * d
    if left < right:
        ans.append(-1)
    elif left > right:
        ans.append(1)
    else:
        ans.append(0)
print(*ans)
