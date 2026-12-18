import numpy as np

# Advanced Indexing

# Numpy

a = np.arange(12).reshape(4, 3)
# print(a)

# print(a[1,2]) # 5

# print(a[1:3,1:3]) # [[4 5] , [7 8]]

# Fancy Indexing

b = np.arange(24).reshape(6, 4)
# print(b)

# print(b[[0, 2, 3]]) # [[ 0  1  2  3], [ 8  9 10 11], [12 13 14 15]]

# print(b[[0,2,3,5]]) # Rows

# print(b[: ,[0, 2, 3]]) #coloumn

# Boolean Indexing

c = np.random.randint(1,100,24).reshape(6, 4)
# print(c)

# print(c > 50) # Grater then 50 condition and answer in T/F

# print(c[c > 50]) # Getting No

# print(c % 2 == 0) # T/F

# print(c[c % 2 == 0]) # No

# print((c > 50) & (c % 2 == 0))

# print(c [ (c > 50) & (c % 2 == 0)])

# print(c [ ~ (c % 7 == 0)]) 
            #OR
# print(c [ (c % 7 != 0)])

