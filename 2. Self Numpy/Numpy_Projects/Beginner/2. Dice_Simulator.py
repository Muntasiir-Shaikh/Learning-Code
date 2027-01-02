import numpy as np

# dice = np.random.randint(1, 7, size = 10)

num_rolls = int(input("How many times should I roll the die? "))
dice = np.random.randint(1, 7, size=num_rolls)

print("Dice rolls : ", dice)
print("Total rolls : ", len(dice))

count = np.bincount(dice, minlength = 7)

for number in range(1, 7):
    percentage = count[number] / len(dice) * 100
    print(f"{number} come: {count[number]} times :({percentage:.1f}%)")