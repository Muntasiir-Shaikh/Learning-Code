# Set (No Duplicates )

n = {1, 2, 3, 3, 3}
print(n)  # {1, 2, 3} 

n.add(4)  # add an item
n.remove(1)  # remove an item
print(n)  # {2, 3, 4}

a = {1, 2, 3}
b = {3, 4, 5}
print(a | b)  # union -> {1, 2, 3, 4, 5}
print(a & b)  # intersection -> {3}
print(a - b)  # difference -> {1, 2}
