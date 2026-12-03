word = input().strip()
n = int(input())
d = {}

for i in range(n):
    a = input().strip()
    b = input().strip()
    d[a] = b

for i in range(1, len(word)):
    a = word[:i]
    b = word[i:]
    if a in d and b in d:
        print(d[a] + d[b])
        break
