                    # Pending

# 8. Series_Indexing

import pandas as pd

movies = pd.read_csv('bollywood.csv')

vk = pd.read_csv('kohli_ipl.csv')

subs = pd.read_csv('subs.csv')


# Integer indexing

x = pd.Series([12, 13, 14, 35, 46, 57, 58, 79, 9])

print(x[0]) # 12
print(x[1]) # 13

# Negative Indexing

print(x[-1]) # Don't Work 

print(movies.leads[0])