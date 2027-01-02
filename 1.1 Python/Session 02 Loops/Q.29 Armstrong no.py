
n = int(input("Enter n:"))

a = n
sum = 0

while n != 0 :

    b = n % 10
    sum = sum + (b ** 3)
    n = n // 10

    print(sum)

if a == sum:
    print("Armstrong no")
else:
    print("Not a armstrong")