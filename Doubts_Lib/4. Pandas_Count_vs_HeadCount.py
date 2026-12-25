import pandas as pd

df = pd.DataFrame({
    "Dept": ["IT", "IT", "HR", "HR"],
    "Name": ["A", "B", "C", "D"],
    "Salary": [20000, 30000, 25000, 35000]
})

result = df.groupby("Dept").agg(
    HeadCount=("Name", "count"),
    AvgSalary=("Salary", "mean")
)

print(result)

# GroupBy mein count() ko number of rows bataya gaya hai lekin agar kisi employee ka Name missing ho toh kya HeadCount actual employees ki correct number show karega
# ya count aur actual rows mein difference aa sakta hai