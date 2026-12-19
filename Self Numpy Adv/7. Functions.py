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
