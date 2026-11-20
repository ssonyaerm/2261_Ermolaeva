n = int(input())

for i in range(n):
    password = input()
    rows = set()

    for c in password:
        if c in '1234567890':
            rows.add(1)
        elif c in 'qwertyuiop':
            rows.add(2)
        elif c in 'asdfghjkl':
            rows.add(3)
        elif c in 'zxcvbnm':
            rows.add(4)

    if len(rows) == 4:
        print('strong')
    else:
        print('weak')
