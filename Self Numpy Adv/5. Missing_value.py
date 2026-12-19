# Working with missing Values 

import numpy as np

a = np.array([1, 2, 3, 4, np.nan, 6])
# print(a)

# isnan ask every value are you missing value 

# print(np.isnan(a))

# print(a[np.isnan(a)])   # [nan]

# print(a[~np.isnan(a)])

