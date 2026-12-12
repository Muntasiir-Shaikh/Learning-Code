# default value
def greet(name, msg="Hello"):
    print(msg, name)

greet("Rahul")             # Hello Rahul
greet("Rahul", "Welcome")  # Welcome Rahul

# any number of arguments
def total(*numbers):
    return sum(numbers)

print(total(1, 2, 3, 4))   # 10

# recursion: a function that calls itself
def factorial(n):
    if n == 1:
        return 1
    return n * factorial(n - 1)

print(factorial(5))        # 120