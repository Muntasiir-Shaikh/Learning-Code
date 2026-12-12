# List can have duplicates

# Normal way

squares = []
for i in range(1,6):
    squares.append(i * i)
print(squares)  # [1, 4, 9, 16, 25]

# Short way

squares = [i * i for i in range(1,6)]
print(squares)  # [1, 4, 9, 16, 25]

# With a condition: Only even no 

evens = [i for i in range(1,11) if i % 2 == 0]
print(evens)  # [2, 4, 6, 8, 10]