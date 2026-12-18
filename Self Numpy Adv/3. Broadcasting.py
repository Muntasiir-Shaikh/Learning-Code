# Broadcasting :- shows how Numpy treates 2 difffrent shape arrays while performing arithematic op

# same shape

import numpy as np

a = np.arange(6).reshape(2, 3)
b = np.arange(6, 12).reshape(2, 3)

# print(a)
# print(b)

# print(a + b)


# diff shape

x = np.arange(6).reshape(2, 3)
y = np.array(3).reshape(1, 3)

print(x)
print(y)

print(x + y)
