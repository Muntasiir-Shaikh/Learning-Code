import pandas as pd

employees = pd.DataFrame({
    "ID": [1, 2, 3],
    "Name": ["A", "B", "C"]
})

roles = pd.DataFrame({
    "ID": [1, 1, 2],
    "Role": ["Dev", "HR", "Manager"]
})

result = pd.merge(employees, roles, on="ID", how="left")

print(result)

# Left Join mein left DataFrame ki saari rows preserve hoti hain lekin agar right DataFrame mein same ID multiple times present ho 
# toh kya ek employee ki multiple rows create ho sakti hain toh kya left join ka matlab original rows ki same count maintain karna nahi hota