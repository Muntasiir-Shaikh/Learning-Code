student = {
    "name" : "John",
    "age" : 18,
    "city" : "New York"
}

print(student["name"]) # John
print(student["age"]) # 18
print(student["city"]) # New York

student["name"] = "Jane" # change name
student["age"] = 20 # change age
student["city"] = "Los Angeles" # change city

for key, value in student.items():
    print(key, ":",value)