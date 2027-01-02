# 6. Series Maths Method 

import pandas as pd 

movies = pd.read_csv('bollywood.csv')

vk = pd.read_csv('kohli_ipl.csv')

subs = pd.read_csv('subs.csv')

# count 

print(vk.runs.count())

# Sum -> Product 

print(subs.sum())

print(subs.product())

# 7. Statitics 

# Mean

print("1. ",subs.mean())

# Median

print("2. ",vk.median())

# Mode 

print("3. ",movies.mode())

# Std

print("4. ",subs.std())

# Var

print("5. ",vk.var())

# Min

print(subs.min())

# Max

print(subs.max())

# describe

print(vk.runs.describe())

print(subs.describe())