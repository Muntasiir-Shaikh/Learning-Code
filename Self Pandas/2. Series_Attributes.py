# 3. Series Attributes 

import pandas as pd
import numpy as np

marks = {
    'physics' : 73,
    'chemistry' : 91,
    'math ' : 82
}
marks_series = pd.Series(marks, name = 'Marks')

# Size 

# print(marks_series.size)

# # Dtype

# print(marks_series.dtype)

# # Name 

# print(marks_series.name)

# # Is_unique

# print(marks_series.is_unique) #True 
# print(pd.Series([1, 1, 2, 3, 5]).is_unique) 

# # Index

# print(marks_series.index)

# # Values

# print(marks_series.values)
# print(type(marks_series.values))

# # 4. Read_csv

df = pd.read_csv('Emp.csv', index_col='Emp_ID')

print(type(df))

print(type(df.squeeze()))

print(type(df['Salary']))