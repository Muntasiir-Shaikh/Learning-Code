import pandas as pd
from io import StringIO

data = StringIO("""Emp_ID,Name
101,Amit
111,Suresh
""")

df = pd.read_csv(data)

print(df)
print(df.dtypes)