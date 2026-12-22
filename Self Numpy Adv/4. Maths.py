# # Mathematics Formulas

# import numpy as np

# # 1. 
# a = np.arange(10)

# print(a)

# print(np.sum(a))

# # Trignometry's sin 
# print(np.sin(a))

# # Sigmoid
# # 2. 
# def sigmoid(array):
#     return 1/(1 + np.exp(-(array)))

# a = np.arange(100)

# print(sigmoid(a))

# # Mean squared error 
# # 3 .
# actual = np.random.randint(1, 50, 25)
# predicted = np.random.randint(1, 50, 25)

# print("1 : ", actual)
# print("2 : ",predicted)

# # 4. 
# def mse(actual, predicted):
#     return np.mean((actual - predicted)**2)

# print((actual - predicted)**2)
# print(mse(actual, predicted))

# # Binary cross entropy
import numpy as np

a = np.array([[1, 2], [3, 4]])
b = np.array([[5, 6], [7, 8]])
print(np.concatenate((a, b), axis=0))
