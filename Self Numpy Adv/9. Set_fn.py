import numpy as np

# 1. Unions1d  

a = np.array([1, 2, 3, 4, 5])
b = np.array([3, 4, 5, 6, 7])

print(np.union1d(a, b))

# 2. Intersect1d

print(np.intersect1d(a, b))

# 3. setdiff1d

print(np.setdiff1d(a, b)) # [1 2]
print(np.setdiff1d(b, a)) # [6 7]

# 4. setXor1d 

print(np.setxor1d(a, b)) # [1 2 6 7]

# 5. inid

print(np.in1d(a, 1))