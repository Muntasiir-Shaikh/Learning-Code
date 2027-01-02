# Inheritance = (child gets parent's features)

class Animal:
    def __init__(self, name):
        self.name = name

    def eat(self):
        print(self.name, "is eating")

class Dog(Animal):          # Dog inherits from Animal
    def bark(self):
        print(self.name, "says Woof!")

d = Dog("Tommy")
d.eat()     # from Animal
d.bark()    # from Dog