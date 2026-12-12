# For loop

for i in range(1,6):
    print(i)

# While loop

count = 1
while count <= 3:
    print("Count is: ",count)
    count += 1

# multiplication table of 11

for i in range(1,11):
    print("11 x ", i , " = ", 11 * i)

# Reverse a no

N = int(input("Enter a number: "))
rev = 0 

while N > 0:
    digit = N % 10
    rev = rev * 10 + digit
    N = N // 10

print("Reverse of the number is: ", rev)

# Factorial of a number

fact = 1
N = int(input("Enter a number: "))

while N > 0:
    fact = fact * N
    N -= 1

print("Factorial of the number is: ", fact)
