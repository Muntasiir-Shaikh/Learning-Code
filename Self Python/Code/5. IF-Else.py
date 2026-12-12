age = int(input("Enter your age: "))

if age >= 18:
    print("You can vote.")
elif age >= 13:
    print("You are a teenager.")
else:
    print("You are a child.")