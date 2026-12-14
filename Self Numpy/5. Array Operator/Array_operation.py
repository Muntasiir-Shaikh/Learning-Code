# Array Operation

import numpy as np 

arr1 = np.array([1, 2, 3 ,4 ,5 ,6])
arr2 = np.array([4, 5, 6, 7, 8, 9])

# print("arr1 - arr2 = ",arr1 - arr2)

# print("arr1 * arr2 = ",arr1 * arr2)

# print("arr1 * 2 = ",arr1 * 2)

# print(arr2 > 3)

arr3 = np.arange(6).reshape(2, 3) 
arr4 = np.arange(6, 12).reshape(3, 2)

# print("3. ",arr3,"4. ",arr4)
# print("3. ",arr3)
# print("4. ",arr4)

arr4.max()                      # 11

arr4.min()                      # 6

arr4.min(axis = 0)              # [6, 7]

arr4.min(axis = 1)              # [ 6  8 10]

arr4.sum()                      # 51

arr4.sum(axis = 0)              # [24 27]

arr4.mean()                     # 8.5

arr4.std()                      # 1.707825127659933


np.sin(arr4)    # [[-0.2794155   0.6569866 ], 
                # [ 0.98935825  0.41211849], 
                # [-0.54402111 -0.99999021]]


print(np.exp(arr4))   #  [[  403.42879349  1096.63315843]
                      #  [ 2980.95798704  8103.08392758]
                      #  [22026.46579481 59874.1417152 ]]
