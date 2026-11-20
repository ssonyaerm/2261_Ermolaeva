trump = input()
n = int(input())

cards = {
    '6': 6,
    '7': 7,
    '8': 8,
    '9': 9,
    '10': 10,
    'Jack': 11,
    'Queen': 12,
    'King': 13,
    'Ace': 14
}

result = []

for i in range(n):
    rank1, suit1 = input().split()
    rank2, suit2 = input().split()

    if suit1 == suit2 and cards[rank2] > cards[rank1]:
        result.append(1)
    elif suit2 == trump and suit1 != trump:
        result.append(1)
    else:
        result.append(0)

print(*result)
