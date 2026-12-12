# 1.1 NumPy (Numerical Python) :- IT Use for fast calculation and it provides (N-dimenstion) array and many math fn 

print("1.1 Numpy :- ")
import Numpy as np    # Importing NumPY 
print(np.__version__)

# 1.2 Ndarray :- IT is NumPY's main obj , IT has same data type and it access by Index

print("1.2 Ndarray :- ")
n = np.array([1, 2, 3])
print(n, type(n))       # [1 2 3] <class 'numpy.ndarray'>

# 1.3 Array Attributes :- IT has few Fns 

print("1.3 Array Attributes :- ")
n = np.array ([[1, 2, 3], [4, 5, 6]])
print("Ndim :  ",n.ndim)             # 2
# ndim: Dimensions (number of axes)
print("Shape : ",n.shape)            # (2, 3)
# shape: Layout (size along each axis, as a tuple)
print("Size :  ",n.size)             # 6
# size: Count (total number of elements)
print("Dtype :  ",n.dtype)           # int64
# dtype: Type (data type of the elements)
print("Itemsize :  ",n.itemsize)     # 8
# itemsize: Bytes-per-element (memory used by one element)
print("Nbytes :  ",n.nbytes)         # 48
# nbytes: Memory (total bytes used by the array, size × itemsize)

# 1.4 Data types

print("1.4 Data types :- ")
print("Dtype = int8 : ",np.array([1, 2, 3], dtype=np.int8).dtype) # int8
print("Astype : ",np.array([1.7, 2.9]).astype(int))               # [1, 2]
# .astype(): Convert (returns a copy of the array cast to a different dtype)
print("Dtype = bool : ",np.array([0, 1, 2], dtype=bool))          #[False, True, True]

