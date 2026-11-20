s = input()

max_count = 0
letter = ''

for c in set(s):
    count = s.count(c)

    if count > max_count:
        max_count = count
        letter = c

print(s.replace(letter, ''))
