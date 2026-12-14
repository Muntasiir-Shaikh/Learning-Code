# Reshape


import numpy as np 

arr1 = np.array([1, 2, 3 ,4 ,5 ,6])

arr2 = np.array([4, 5, 6, 7, 8, 9])

arr3 = np.arange(6).reshape(2, 3) 

arr4 = np.arange(6, 12).reshape(3, 2)

arr4.ndim

arr4.ravel()

arr4.transpose()

arr5 = np.arange(12, 18).reshape(2, 3)

np.hstack((arr3, arr5))

np.vstack((arr3, arr5))

np.hsplit(arr3, 3)

np.vsplit(arr3, 2)

