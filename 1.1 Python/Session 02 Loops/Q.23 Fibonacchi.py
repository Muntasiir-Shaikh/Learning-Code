n = int(input("Enter n:   "))

# n = 4

a = 0
b = 1
# c = a + b

for i in range (n):

    c = a + b  
    a = b 
    b = c

    print(c)





