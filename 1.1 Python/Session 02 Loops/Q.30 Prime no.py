
n = int(input("Enter n: "))

count = 0

for i in range(1,n + 1):
    if n % i == 0  :
        count = count + 1

if n == 2:
    print("Prime no")
else:
    print("Not prime no")

