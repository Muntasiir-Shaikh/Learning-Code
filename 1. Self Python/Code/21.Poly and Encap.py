# Polymorphism: same method name, different behaviour
class Cat:
    def sound(self):
        print("Meow")

class Cow:
    def sound(self):
        print("Moo")

for animal in [Cat(), Cow()]:
    animal.sound()

# Encapsulation: hide data using __ (double underscore)
class BankAccount:
    def __init__(self, balance):
        self.__balance = balance      # private

    def deposit(self, amount):
        self.__balance += amount

    def get_balance(self):
        return self.__balance

acc = BankAccount(1000)
acc.deposit(500)
print(acc.get_balance())    # 1500
