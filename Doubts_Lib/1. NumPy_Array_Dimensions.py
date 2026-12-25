import numpy as np

a = np.array([10, 20, 30])
b = np.array([[10, 20, 30]])

print(a.ndim)
print(b.ndim)
print(a.shape)
print(b.shape)

# Dono arrays mein values toh exactly same hain phir numpy inki dimensions aur shapes alag kyun consider karta hai ??
# Kya array ki dimension uske data par depend nahi karti agr krti hai toh q. 

a = np.array(42)
b = np.array([1, 2, 3, 4, 5])
c = np.array([[1, 2, 3], [4, 5, 6]])

print(a.ndim)
print(b.ndim)
print(c.ndim)


# ek single value ka array zero-dimensional hai ek list one-dimensional aur nested list two-dimensional hai 
# toh kya dimension decide karne ke liye elements ki quantity matter nahi karti balki elements kis structure mein arranged hain woh matter karta hai