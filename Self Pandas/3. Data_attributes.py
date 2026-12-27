# 5. Seiries method 

import pandas as pd
import numpy as np

marks = {
    'physics' : 73,
    'chemistry' : 91,
    'math ' : 82
}
marks_series = pd.Series(marks, name = 'Marks')


# Head & Tail

# print(('Emp.csv').head())

movies = pd.read_csv('bollywood.csv')

vk = pd.read_csv('kohli_ipl.csv')


# print(movies.head())

# print(movies.tail())

# print(movies.head(3))

# print(movies.tail(6))

# Sample

# print(movies.sample(5))

# Value_counts

# print(movies.lead.value_counts())

# Sort_values

# print(vk.runs.sort_values())

# print(vk.runs.sort_values(ascending = False))

# print(vk.runs.sort_values(ascending = False).head(1))   #127 , 113

# print(vk.runs.sort_values(ascending = False).head(1).values) # [113]

# print(vk.runs.sort_values(ascending = False).head(1).values[0]) # 113

