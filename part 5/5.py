import sys
import math

def solve():
    input_data = sys.stdin.read().split()
    if not input_data:
        return

    w = int(input_data[0])
    h = int(input_data[1])
    s = int(input_data[2])
    n = int(input_data[3])

    trees = []
    idx = 4
    for _ in range(n):
        x = int(input_data[idx])
        y = int(input_data[idx+1])
        band = x // s
        trees.append((band, x, y))
        idx += 2

    trees.sort(key=lambda t: (t[0], t[2] if t[0] % 2 == 0 else -t[2], t[1]))

    total_distance = 0.0
    for i in range(n - 1):
        x1, y1 = trees[i][1], trees[i][2]
        x2, y2 = trees[i+1][1], trees[i+1][2]
        total_distance += math.hypot(x2 - x1, y2 - y1)

    print(f"{total_distance:.10f}")

if __name__ == '__main__':
    solve()
