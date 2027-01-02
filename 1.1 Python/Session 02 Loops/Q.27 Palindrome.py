n = int(input("Enter n:   "))

a = n
rev = 0 

while n > 0:

    b  = n % 10
    rev = rev * 10 + b
    n = n // 10

if a == rev:
    print("It is palidrome")
else:
    print("Not palidrome")

# print(Pali)