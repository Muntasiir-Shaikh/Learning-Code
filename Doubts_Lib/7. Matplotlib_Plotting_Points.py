import matplotlib.pyplot as plt
import numpy as np

xpoints = np.array([0, 6])
ypoints = np.array([0, 250])

plt.plot(xpoints, ypoints)
plt.show()

# " agar hum sirf do points provide karte hain, toh Matplotlib unke beech straight line draw karta hai. Lekin kya iska matlab ye hota hai ki actual data ke beech ke saare values bhi exist karte hain, ya line sirf visualization ke liye hoti hai?"