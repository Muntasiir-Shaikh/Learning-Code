class Student:
    # __init__ runs automatically when an object is created
    def __init__(self, name, marks):
        self.name = name
        self.marks = marks

    def show(self):
        print("Name:", self.name, "| Marks:", self.marks)

    def is_pass(self):
        return self.marks >= 40

s1 = Student("Amit", 75)
s2 = Student("Neha", 30)

s1.show()
print(s1.is_pass())    # True
print(s2.is_pass())    # False