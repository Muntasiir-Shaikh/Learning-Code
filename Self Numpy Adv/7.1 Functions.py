# Isin :- it search the whole array and it tell us that the items are tere or not 

import numpy as np

a = np.random.randint(1, 100, 24)
print(a)

items = [10, 20, 30, 40, 50, 60, 70, 80, 90, 100]

print(a[np.isin(a, items)])