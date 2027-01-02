n = int(input("Enter n:  "))

product = 1

while n > 0:

    a = n % 10
    product = product * a
    n = n // 10 

print(product)