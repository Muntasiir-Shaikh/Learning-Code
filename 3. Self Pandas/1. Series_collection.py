# Pandas :- Is a fast, powerfull and eato use open source data analysis and manipulation tool, build on top of the Python.

#  Series :- A pandas series is like a table. IT is a 1D array holding data of any type


import numpy as np  
import pandas as pd

# 1. Seriers from Lists

# String

country = ['Luxumberg', 'U.S.A', 'Germany', 'Dubai', 'India']

print(pd.Series(country))

# Integeres

runs = [32, 64, 43, 55, 12]

print(pd.Series(runs))

# Custom Index

marks = [73, 91, 82]
subjects = ['Physics', 'Chemistry', 'Maths']

print(pd.Series(marks, index = subjects))

# setting a name 

marks = pd.Series(marks, index = subjects, name = 'Marks')

print(marks)

# 2. Series from Dictionary 

marks = {
    'physics' : 73,
    'chemistry' : 91,
    'math ' : 82
}

marks_series = pd.Series(marks, name = 'Marks')
print(marks_series)