# 2.1 np.array to (1-D , 2-D , 3-D) - Converts a list or tuple into an array

import Numpy as np

print("2.1 np.array :- ")
print(np.array([1, 2, 3]))
print(np.array([[1, 2, 3] , [4, 5, 6]]))
print(np.array([[[1, 2], [3, 4]], [[5, 6], [7, 8]]]))

# 2.2 zeros,ones,empty and full : They create an array of a given shape filled with 0s, 1s, uninitialised values or a constant.
# Ye given shape ka array banate hain jisme sab 0, sab 1, kachra values ya koi constant bhara hota hai. 

print("2.2 zeros,ones,empty and full :- ")
print(np.zeros((2, 3)))
print(np.ones((2, 3), dtype=int))
print(np.full((2, 2), 7))
print(np.empty((2, 2)))             #random garbage values

# 2.3 arange,linespace,logspace : arange gives values by step size. linspace gives a fixed count of equally spaced values between two points. logspace spaces them on a log scale.
# arange step ke hisaab se numbers deta hai. linspace do points ke beech fixed count ke equal-gap numbers deta hai. logspace log scale par deta hai.

print("2.3 arange,linespace,logspace :- ")
print(np.arange(0, 10, 2)) 
print(np.linspace(0, 1, 5))
print(np.logspace(0, 3, 4))

# 2.4 eye,identity,diag : eye and identity make an identity matrix (1s on the diagonal). diag builds a diagonal matrix or extracts a diagonal.
# eye aur identity identity matrix banate hain (diagonal par 1). diag diagonal matrix banata hai ya diagonal nikalta hai.

print("2.4 eye,identity,diag :- ")
print("Eye : ",np.eye(3))
print("Diag : ",np.diag([1, 2, 3]))
print("Arange & Reshape : ",np.diag(np.arange(9).reshape(3, 3))) 