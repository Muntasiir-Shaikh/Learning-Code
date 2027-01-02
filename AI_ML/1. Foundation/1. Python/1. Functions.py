#  Examples without Creating a Function

# 1.
a = 10
b = 20

sum = a + b
# print(sum) # Output: 30

# 2.

a = 15
b = 25

sum = a + b
# print(sum) # Output: 40

# Creating a Function to Avoid Repetition

# Function defination
def sample(a, b): # parameter
    return a + b

sum = sample(1, 2) # function call; arguments
print(sum) 


# 1. 
def calsum1(a, b):
    return a + b

sum = calsum1(15, 25) # Output: 40
print(sum) # Output: 40

# 2.
def calsum2(a, b):
    sum = a + b
    print(sum)

calsum2(10, 20) # Output: 30
calsum2(15, 25) # Output: 40

# 3.
def hello():
    print("Hello")

hello() 
hello()

Greet = hello() 
print(Greet) # Output: None

# 4.
def cal_avg(a, b, c):
    avg = (a + b + c) / 3
    return avg 

avg = cal_avg(10, 20, 30)
print(avg) # Output: 20.0 

# Build-in Functions
# 1. 
print("Hello")
# 2. 
print(len("Hello"))
# 3. 
print(type(10))
# 4.
print(range(5))

# Default Arguments

def cal_pro(a, b = 2):
    print(a * b)
    return a * b

cal_pro(1)

# Questions

# 1. 
cities = ["Dubai", "New York", "London", "Luxembourg"]
heroes = ["Thor", "Ironman", "Spider man", "Hulk"]

def print_len(list):
    print(len(list))

print_len(cities)
print_len(heroes)

# 2.
print(heroes[0], end= " ")
print(heroes[1], end= " ")

# 3.
def print_list(list):
    for item in list:
        print(item, end= " ")

print_list(heroes)


# 4. 
def cal_fact(n):
    fact = 1
    for i in range(1, n+1):
        fact*= i
    print(fact)

print()
cal_fact(5)

# 5. 
def converter(usd):
    inr = usd * 93.55
    print(usd, "USD = ", inr, "INR")

converter(100)

# 6.
def even_odd(n):
    if n % 2 == 0:
        print(n, "is even")
    else:
        print(n, "is odd")

even_odd(10)
even_odd(15)

# Recursion :- When a fn calls itself repeatedly

