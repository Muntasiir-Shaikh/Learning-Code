# Mathematics Formulas

import numpy as np

# 1. 
a = np.arange(10)

# print(a)

# print(np.sum(a))

# Trignometry's sin 
# print(np.sin(a))

# Sigmoid
def sigmoid(array):
    return 1/(1 + np.exp(-(array)))

a = np.arange(100)

# print(sigmoid(a))

