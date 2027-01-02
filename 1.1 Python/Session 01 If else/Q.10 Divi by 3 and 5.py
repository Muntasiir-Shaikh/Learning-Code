a = int(input("Enter a no:  "))

if a % 3 == 0 or a % 5 ==0 :
    print("Divi by both")
elif a % 3 == 0 :
    print("Divi by 3")
elif a % 5 == 0 :
    print("Divi by 5")
else:
    print("Not Divi by both")
