n = int(input())
a = list(map(int, input().split()))

a.sort(key=lambda x: 2 * abs(x) + (x > 0))

print(*a)
