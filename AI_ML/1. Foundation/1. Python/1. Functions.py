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
