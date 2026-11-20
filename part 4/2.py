n = int(input())
a = list(map(int, input().split()))

dresses = set()
answer = n

for i in range(n):
    dresses.add(a[i])

    if len(dresses) == 3:
        answer = i + 1
        break

print(answer)
