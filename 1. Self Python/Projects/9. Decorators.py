def count_up(n):
    for i in range(1, n + 1):
        yield i               # gives one value and pauses

for number in count_up(5):
    print(number)
    