# Speed Diffrence

# Python 
# 1. Dynamic array :- the size gets twice evry time.
# 2. Referencial array :- which stores address not item in the memory.

a = [i for i in range(1000000)]
b = [i for i in range(1000000,2000000)]

c = []
import time

start = time.time()
for i in range(len(a)):
    c.append(a[i] + b[i])
# print("Python",time.time()-start)

# NumPY 
# 1. Numpy uses a c type array means static array which size is fixed.
# 2. referencial array you store directly item in memory not the address.

import numpy as np

x = np.arange(1000000)
y = np.arange(1000000,2000000)

start = time.time()
z = x + y
# print("Numpy",time.time()-start)

# print(0.5412383079528809 / 0.008994579315185547)

# Numpy is almost 60.17383237024863 times Faster then Python 

# Memory 

# Python

a1 = [i for i in range(1000000)]

import sys

# print(sys.getsizeof(a1)) # 8448728

# Numpy

a1 = np.arange(10000000, dtype = np.int8)
# print(sys.getsizeof(a1)) # 10000112


# Advanced Indexing

# Numpy
a = np.arange(12).reshape(4, 3)
print(a)

# print(a[1,2]) # 5

# print(a[1:3,1:3]) # [[4 5] , [7 8]]

# Fancy Indexing




# Convenience

