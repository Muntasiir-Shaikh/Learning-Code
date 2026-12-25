import pandas as pd

df = pd.DataFrame({
    'Department': ['IT', 'IT', 'HR'],
    'Salary': [20000, 40000, 30000]
})

print(df.groupby('Department')['Salary'].mean())

# agar hum pehle har department ki average salary calculate karein aur phir un department averages ka average nikaalein toh kya woh hamesha company ki overall average salary ke equal hoga 
# agar nahi toh mathematically dono mein difference kyun aata hai