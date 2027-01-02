student = {
    "name": "Amit",
    "age": 19,
    "city": "Pune"
}

print(student["name"])       # Amit
student["age"] = 20          # change a value
student["marks"] = 85        # add a new item

for key, value in student.items():
    print(key, ":", value)