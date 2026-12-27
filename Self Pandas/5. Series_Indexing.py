# 8. Series_Indexing

import pandas as pd

# Integer indexing

x = pd.Series([12, 13, 14, 35, 46, 57, 58, 79, 9])

print(x[0]) # 12
print(x[1]) # 13

# Negative Indexing

print(x[-1]) # Don't Work 

