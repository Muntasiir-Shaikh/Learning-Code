try:
    number = int(input("Enter a number: "))
    print(10 / number)
except ValueError:
    print("Please enter digits only")
except ZeroDivisionError:
    print("You cannot divide by zero")
else:
    print("No error happened")
finally:
    print("This always runs")