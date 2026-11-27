import sys

def solve():
    input_data = sys.stdin.read().split()
    if not input_data:
        return

    n = int(input_data[0])
    m = int(input_data[1])
    
    matrix = []
    idx = 2
    for _ in range(n):
        row = [int(x) for x in input_data[idx:idx+m]]
        matrix.append(row)
        idx += m

    for j in range(m):
        transposed_row = [str(matrix[i][j]) for i in range(n)]
        print(" ".join(transposed_row))

if __name__ == '__main__':
    solve()
