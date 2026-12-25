import numpy as np

a = np.array([[10], [20], [30]])
b = np.array([1, 2, 3])

print(a + b)

# dono arrays ki shapes different hain phir bhi numpy bina error diye addition perform kar raha hai
# toh kya broadcasting internally chhote array ki copies create karta hai ya bina actual copies banaye calculation perform hoti hai