import pandas as pd

df = pd.read_csv("data.csv")

print(df.to_string())


# CSV ek plain text format hai, lekin jab pandas usse read karta hai toh different columns ko different data types mein kaise interpret karta hai 
# toh kya CSV khud data type store karti hai ya pandas reading ke time decide karta hai