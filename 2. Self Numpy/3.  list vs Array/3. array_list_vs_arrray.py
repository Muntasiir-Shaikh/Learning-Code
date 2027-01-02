#  Lists vs Array

import numpy as np

lista = range(100)
arr11 = np.arange(100)

import sys

# print(sys.getsizeof(87)*len(lista))

# print(arr11.itemsize*arr11.size)

import time

x = range(10000000)
y = range(10000000, 20000000)

start_time = time.time()

z = [(x, y) for x,y in zip(x,y)]

print("1. ",time.time()-start_time)

a = np.arange(10000000)
b = np.arange(10000000,20000000)

start_time = time.time()
c = a + b

print("2. ",time.time()-start_time)
