n = int(input())

count = 0
number = 1

while count < n:
    number += 1
    prime = True
    i = 2

    while i * i <= number:
        if number % i == 0:
            prime = False
            break
        i += 1

    if prime:
        count += 1

print(number)
