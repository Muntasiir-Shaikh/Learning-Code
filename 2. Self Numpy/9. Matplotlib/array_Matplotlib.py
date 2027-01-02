import matplotlib.pyplot as plt

import numpy as np

x = np.arange(0, 20, 0.1)
y = np.sin(x * 3)

plt.plot(x, y)


x =  np.arange(-10, 11)
y = x * x + 2 * x + 6

plt.plot(x, y)
plt.show()

