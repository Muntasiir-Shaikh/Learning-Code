# 7. Isin :- it search the whole array and it tell us that the items are tere or not 

import numpy as np

a = np.random.randint(1, 100, 24)
# print(a)

b = np.random.randint(1, 100, 24).reshape(6, 4)
# print(b)

items = [10, 20, 30, 40, 50, 60, 70, 80, 90, 100]


# print(np.isin(a, items))
# print(a[np.isin(a, items)])

# 8. Flip :- It flips , It reverse a array

# print(np.flip(a))

# print(np.flip(b))

# print(np.flip(b, axis = 0))

# print(np.flip(b, axis = 1))

# 9. Put :- It replace specific value with given value of p_array

np.put(a, [0, 1], [100, 200])
# print(a)

# 10. Delete 

# print(np.delete(a, 0))


# 11. Clip 

# print(a)

print(np.clip(a, a_min=25, a_max=75))
