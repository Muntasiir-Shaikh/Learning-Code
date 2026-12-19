# plotting a 2D plot
# 1.  X = YT

import numpy as np
import matplotlib.pyplot as plt

x = np.linspace(-10, 10, 100)
y = x

# print(plt.plot(x, y))
plt.show()

# 2. y = x^2
x = np.linspace(-10, 10, 100)
y = x ** 2

# plt.plot(x, y)
plt.show()

# 3. y = sin(x)

x = np.linspace(-10, 10, 100)
y = np.sin(x)

# plt.plot(x, y)
plt.show()

# 4. y = xlog(x)

x = np.linspace(-10, 10, 100)
y = x * np.log(x)

# plt.plot(x, y)
plt.show()

# 5. sigmoid

x = np.linspace(-10, 10, 100)
y = 1/(1 + np.exp(-x))

# plt.plot(x, y)
plt.show()
