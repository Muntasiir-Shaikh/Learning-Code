#  lambda = a tiny one-line function

square = lambda x: x * x
print(square(4))  # 16

numbers = [1 ,2 ,3 ,4 ,5 ,6]

# map : apply a function to every item

print(list(map(lambda x: x * 2, numbers)))

#  filter : keep only items that pass the test

print(list(filter(lambda x: x % 2 == 0, numbers)))
