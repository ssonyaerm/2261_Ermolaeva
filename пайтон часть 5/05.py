from math import hypot
import sys

w, h, s = map(int, input().split())
n = int(input())
points = []

for i in range(n):
    x, y = map(int, sys.stdin.readline().split())
    points.append((x, y))


def route_key(p):
    x, y = p
    k = x // s
    if k % 2 == 0:
        return k, y, x
    else:
        return k, -y, x


points.sort(key=route_key)
length = 0.0

for i in range(1, n):
    x1, y1 = points[i - 1]
    x2, y2 = points[i]
    length += hypot(x2 - x1, y2 - y1)

print(length)
