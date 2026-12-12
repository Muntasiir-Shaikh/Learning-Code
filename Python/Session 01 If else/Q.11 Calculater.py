a = int(input("Enter a no:   "))
Op = input("Enter Between this + , - , * , / :  ")
b = int(input("Enter a no:   "))


if Op == '+':
    print("Add of 2 = ",a + b)
elif Op == '-':
    print("Dif of 2 = ",a - b)
elif Op == '*':
    print("Pro of 2 = ",a * b)
elif Op == '/':
    print("Divi of 2 = ",a / b)
else :
    print("Enter a Invalid OP")