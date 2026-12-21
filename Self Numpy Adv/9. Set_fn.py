import numpy as np

# 1. Unions :- 

a = np.array([1, 2, 3, 4, 5])
b = np.array([3, 4, 5, 6, 7])

print(np.union1d(a, b))

# 2. Intersect

print(np.intersect1d(a, b))

# 3. set

print()
