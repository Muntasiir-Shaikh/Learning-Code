fruits = ["apple", "banana", "cherry"]

print("1.",fruits[0])  # apple
print("2.",fruits[-1])  # cherry 
fruits.append("orange")  # add an item
fruits.remove("banana")  # remove an item
print("3.",len(fruits))  # 3

for fruit in fruits:
    print("4.",fruit)