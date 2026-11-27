import sys

def solve():
    input_data = sys.stdin.read().split()
    if not input_data:
        return

    n = int(input_data[0])
    m = int(input_data[1])
    a = [float(x) for x in input_data[2:2+n]]

    for _ in range(m):
        new_a = [0.0] * n
        new_a[0] = (2 * a[0] + a[1]) / 3
        for i in range(1, n - 1):
            new_a[i] = (a[i-1] + a[i] + a[i+1]) / 3
        new_a[n-1] = (2 * a[n-1] + a[n-2]) / 3
        a = new_a

    print(" ".join(f"{x:.6f}" for x in a))

if __name__ == '__main__':
    solve()
