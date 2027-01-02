# 4.1 reshape : Changees the shape without changing data. Total elements must remain the same -1 lets NumPY compute the dimension
# Data vhi rehta hai sirf shape badalta hai total elements same hona chahiye -1 dene par NumPY khud calculate karta hai.

import numpy as np  # type: ignore[import-not-found]

a= np.arange(12)
print(a.reshape(3, 4))
print(a.reshape(2, -1).shape)       # (2, 6)

# 4.2 faltten aur ravel : Both make an array 1-D (flatten) always returns a copy (ravel) returns a view when possible
# Dono array ko 1-D bana dete hai (flatten) hamesha copy deta hai (ravel) jab ho sake view deta hai.

b = np.array([[1, 2], [3, 4]])
print(b.flatten())              # [1, 2, 3, 4]
print(b.ravel())                # [1, 2, 3, 4]

# 4.3 Transpose, expand_dims, squeeze : (Transpose) swaps rows and column. (expand_dims) add an axis. (squeeze) removes axes of size 1.
# (Transpose) rows and columns ko badal deta hai (expand_dims) naya axis jodta hai (squeeze) size-1 axis hata deta hai 

c = np.arange(6).reshape(2, 3)
print(c.T)                                      # (3, 2)
print(np.expand_dims(c, 0).shape)               # (1, 2, 3 )
print(np.squeeze(np.zeroes((1, 3, 1))).shape)   # (3,)

# 4.4 Joining (concatenate, stack) : (Concatenate) joins along an existing axis (stack) joins along a new axis (vstack /hstack) join vertically/horizontally

x = np.array([[1, 2], [3, 4]]) 
y = np.array([[5, 6], [7, 8]])
print(np.concatenate((x, y), axis = 0))
print(np.concatenate((x, y), axis = 1))
print(np.vstack((x, y)))
print(np.hstack((x, y)))
print(np.stack((x, y)).shape)           # (2, 2, 2)

# 4.5 spliting : one array into several (split) need equal parts, (array_split) allows unequal parts
# ek array ko kai hisso meh todta hai (split) ke liye barabar parts chahiye (array_split) unequal bhi kar deta hai

#nbv jgc kh 