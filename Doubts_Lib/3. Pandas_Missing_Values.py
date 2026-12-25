import pandas as pd

df = pd.DataFrame({
    'Name': ['A', 'B', 'C'],
    'Marks': [80, None, 90]
})

print(df.count())

print(df.isnull().sum())

# DataFrame mein total 3 rows hain lekin marks ka count 2 aa raha hai 
# toh kya pandas missing value ko completely ignore karta hai ya woh row exist karti hai bas uski value unavailable hoti hai