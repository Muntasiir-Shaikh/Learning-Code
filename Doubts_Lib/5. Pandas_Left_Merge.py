import pandas as pd

a = pd.DataFrame({
    'ID': [1, 2, 3],
    'Name': ['A', 'B', 'C']
})

b = pd.DataFrame({
    'ID': [1, 1, 2],
    'Department': ['IT', 'HR', 'Sales']
})

result = pd.merge(a, b, on='ID', how='left')

print(result)

# Left Join ke mein toh left dataFrame ki saari rows preserve hoti hain phir result mein original dataFrame se zyada rows kaise aa sakti hain kya ek hi ID multiple baar hone ki wajah se aisa hota hai
