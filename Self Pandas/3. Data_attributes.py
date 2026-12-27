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

df = pd.read_csv('bollywood.csv')

# print(df.head())

# print(df.tail())

# print(df.head(3))

# print(df.tail(6))

# Sample

# print(df.movie.sample(5))

print(df.lead.value_counts())