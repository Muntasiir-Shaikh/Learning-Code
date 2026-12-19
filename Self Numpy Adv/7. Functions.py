# 1. Sort :- Returns a sorted copy of an array 

import numpy as np 

a = np.random.randint(1, 100, 15)
# print(a)

# print(np.sort(a))              # Ascending
# print(np.sort(a)[::-1])        # Descending 

b = np.random.randint(1, 100, 24).reshape(6, 4)
# print(b)

# print("1. ",np.sort(b))

# print("2. ",np.sort(b, axis=0))

# 2. Append :- Add a value at the end of an array 

a = np.random.randint(1, 100, 15)
b = np.random.randint(1, 100, 24).reshape(6, 4)

# print(np.append(a, 200))
# print(np.append(b, np.ones((b.shape[0], 1)), axis = 1))

#  3. Concatenate :- function concatenate a sequence of array alond an existing array

c = np.arange(6).reshape(2, 3)
d = np.arange(6, 12).reshape(2, 3)

# print(c)
# print(d)

# print(np.concatenate((c, d), axis = 0))
# print(np.concatenate((c, d), axis = 1))

# 4. Unique :- from unique we can get unique value of array given as parameters

e = np.array([1, 1, 2, 3 ,3, 4 ,4, 5 ,5, 6, 6,])
# print(np.unique(e))

# 5. expand_dims :- from this we can expand dimensions

# print(a)                             #.shape)
# print(np.expand_dims(a, axis = 0))   #.shape)

# print(np.expand_dims(a, axis = 1).shape)

# 5. Where :- it shows the index where the condition is satisfied 

# print(np.where(a > 50))

# print(np.where(condition, true, false))

# print(np.where(a > 50 , 0, a))

# print(np.where(a % 2 == 0, 0, a))

# 6. Argmax :- it gives the max array elements position 

# print(np.argmax(a)) 

# print(np.argmax(b, axis = 0))

# Argmin :-

# print(np.argmin(a))

# 7. Cumsum :- It adds last no to new no 
# eg :- 1 = 10 , 2 = 2 = 12 + 3 + 4  and so on 

# print(np.cumsum(a))

# print(np.cumsum(b, axis = 1))

# Cumprod :- 

# print(np.cumprod(a))

# print(np.cumprod(b, axis = 1))

# 8. Percentile :- It compare the nth percentile of the given array 

# print(np.percentile(a, 50))

# 9. Histogram :- it is a frequency chart 

# print(np.histogram(a, bins = [0, 50, 100]))

# 10. corrcoef :- Correlation coefficients

salary = np.array([200000, 150000, 80000, 100000, 250000])
exp = np.array([4, 3, 1, 2, 6])

# print(np.corrcoef(exp)) 