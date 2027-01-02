# Index

import numpy as np


arr1 = np.array([1, 2, 3, 4, 5])
arr2 = np.array([[1, 2, 3], [4, 5, 6]])
arr3 = np.zeros((2, 3))
arr4 = np.ones((3, 3))
arr5 = np.identity(5)
arr6 = np.arange(2,14,2)
arr7 = np.linspace(10,20,10)
arr8 = arr7.copy()
arr9 = np.array([[[1.98, 2], [3, 4]], [[5, 6], [7, 8]]])
arr10 = np.arange(24).reshape(6, 4)

# print("10. ",arr10)

# Index

# print(arr10[2])       

# Slicing [row from : to , coloumn from: to]

# print(arr10[1:2,2:3])       

# Iteration 

# for i in arr10:       # row and coloumn format 
#     print(i)

# for i in np.nditer(arr10):       # One by One fromat
#     print(i)