# Broadcasting :- shows how Numpy treates 2 difffrent shape arrays while performing arithematic op

# same shape

import numpy as np

a = np.arange(6).reshape(2, 3)
b = np.arange(6, 12).reshape(2, 3)

# print(a)
# print(b)

# print(a + b)


# diff shape

a = np.arange(6).reshape(2, 3)
b = np.arange(3).reshape(1, 3)

# print(a)
# print(b)

# print(a + b)


# Broadcasting rule

# 1 :- Make 2 array have the same dimention 
# If the numbers of dimensions of the two array are different,
# add new dimension with size 1 to the head of the array with the smaller dimension
# eg:- (3,3) , (3,) -> (3, 3) , (1, 3)
# 2 :- Make each dimension of two array the same size 
# (i). If the size of each dimension of the two arrays do not match ,
# dimension with size 1 are strechted to the size of the other array.
# (ii). If there is a dimension whose size is not 1 in either of the two array, 
# IT cannot be broadcasted and an error is raised 
# eg :- (4, 3) , (3,) -> (4, 3) , (1, 3) -> (4, 3)

# 1. 
a = np.arange(12).reshape(4,3)
b = np.arange(3)

# print(a)
# print(b)

# print(a + b)

# 2. 
a = np.arange(12).reshape(3, 4)
b = np.arange(3)

# print(a)
# print(b)

# print(a + b)

# 3. 
a1 = np.arange(3).reshape(1, 3)
b1 = np.arange(3).reshape(3, 1)

# print(a1)
# print(b1)

# print(a1 + b1)

# 4. 
a = np.arange(3).reshape(1, 3)
b = np.arange(4).reshape(4, 1)

# print(a)
# print(b)

# print(a + b)

# 5. 
a = np.array([1])               # (1, 1)
b = np.arange(4).reshape(2, 2)  # (2, 2)

# print(a)
# print(b)

# print(a + b)

# 6. 
a = np.arange(12).reshape(3, 4)
b = np.arange(12).reshape(4, 3)

# print(a)
# print(b)

# print(a + b)

# 7. 
a = np.arange(16).reshape(4, 4)
b = np.arange(4).reshape(2, 2)

# print(a)
# print(b)

# print(a + b)