# Creating NumPY / Ndarray

import numpy as np

arr1 = np.array([1, 2, 3, 4, 5])
# print("1. ",arr1)

arr2 = np.array([[1, 2, 3], [4, 5, 6]])
# print("2. ",arr2)

arr3 = np.zeros((2, 3))
# print("3. ",arr3)

arr4 = np.ones((3, 3))
# print("4. ",arr4)

arr5 = np.identity(5)
# print("5. ",arr5)

arr6 = np.arange(2,14,2)
# print("6. ",arr6)

arr7 = np.linspace(10,20,10)
# print("7. ",arr7)

arr8 = arr7.copy()
print("8. ",arr8)