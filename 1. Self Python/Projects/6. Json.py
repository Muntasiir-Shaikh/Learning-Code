import json

data = {"name": "Rahul", "age": 20, "skills": ["Python", "SQL"]}

# save to a file
with open("data.json", "w") as f:
    json.dump(data, f)

# load from the file
with open("data.json", "r") as f:
    loaded = json.load(f)

print(loaded["name"])      # Rahul