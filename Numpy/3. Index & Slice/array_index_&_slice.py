# 3.1 Indexing : means accessing one element by its position. Index starts at 0; negative index counts from the end.
# Indexing matlab ek element ko uski position se nikalna. Index 0 se shuru hota hai, negative index peeche se count karta hai.

import Numpy as np

print("3.1 Indexing :- ")
n = np.array([10, 20, 30, 40])
print(n[0], n[-1])                  # 10, 40
m = np.array([[1, 2, 3], [4, 5, 6]])
print(m[1, 2])                      # 6

# 3.2 Slicing : takes a part of an array with start:stop:step. The stop index is excluded.
# Slicing se array ka ek hissa nikalte hain start:stop:step se. Stop wala index shamil nahi hota.

print("3.2 Slicing :- ")
a = np.arange(10)
print(a[2:7], a[::2], a[::-1])
b = np.arange(1, 17).reshape(4, 4)
print(b[:2, :2])                    # top-left 2x2
print(m[:,1])                       # whole coloum 1

# 3.3 Boolean indexing : Selects elements using a True/False condition. Only True positions are returned.
# Condition (True/False) lagakar elements chunte hain. Sirf wahi milte hain jaha condition True ho.

print("3.3 Boolean indexing :- ")
x = np.array([10, 20, 30, 40, 50])
print(x[x > 25])                    # [30, 40, 50]
print(x[(x > 15) & (x < 45)])       # [20, 30, 40]

# 3.4 Fancy Indexing : Passing a list of indices to pick many elements at once. It returns a copy. 
# Indices ki list dekar ek saath kai elements nikalna. Ye copy return karta hai.

print("3.4 Fancy Indexing :- ")
p = np.array([10, 20, 30, 40, 50])
print(p[[0, 2, 4]])                 # [10, 30, 50]       
q = np.arange(1,10).reshape(3, 3)
print(q[[0, 1, 2], [2, 1, 0]])      # [3, 5, 7]

