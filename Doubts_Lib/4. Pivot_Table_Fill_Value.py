import pandas as pd

sales = pd.DataFrame({
    "Month": ["Jan", "Jan", "Feb"],
    "Region": ["North", "South", "North"],
    "Revenue": [5000, 3000, 6200]
})

pivot = sales.pivot_table(
    values="Revenue",
    index="Month",
    columns="Region",
    aggfunc="sum",
    fill_value=0
)

print(pivot)

# agar kisi Month aur Region ka combination data mein exist hi nahi karta toh fill value uski value zero kar deta hai 
# toh hum kaise distinguish karenge ki actual revenue zero tha ya us combination ka data available hi nahi tha