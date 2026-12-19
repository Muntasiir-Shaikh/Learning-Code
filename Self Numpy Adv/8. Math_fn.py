
import numpy as np 

a = np.random.randint(1, 100, 15)
print(a)

b = np.random.randint(1, 100, 24).reshape(6, 4)
print(b)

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