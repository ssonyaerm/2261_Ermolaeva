import sys

def solve():
    input_data = sys.stdin.read().split()
    if not input_data:
        return

    target_word = input_data[0]
    n = int(input_data[1])
    
    dictionary = {}
    for i in range(n):
        key = input_data[2 + i * 2]
        value = input_data[3 + i * 2]
        dictionary[key] = value

    for i in range(1, len(target_word)):
        part1 = target_word[:i]
        part2 = target_word[i:]
        
        if part1 in dictionary and part2 in dictionary:
            print(dictionary[part1] + dictionary[part2])
            return

if __name__ == '__main__':
    solve()
