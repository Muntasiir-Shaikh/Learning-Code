import numpy as np

# a = np.array([78, 92, 85, 64, 90, 73, 88])

# print("Scores:", a)
# print("Average:", np.mean(a))
# print("Highest:", np.max(a))
# print("Lowest:", np.min(a))
# print("At or above 80:", a[a >= 80])
# print("Number of scores at or above 80:", np.sum(a >= 80))


# scores_text = input("Enter scores separated by spaces: ")
# scores = np.array([float(score) for score in scores_text.split()])

# if scores.size == 0:
#     print("Please enter at least one score.")
# else:
#     target = 80

#     print("Scores:", scores)
#     print("Average:", np.mean(scores))
#     print("Highest:", np.max(scores))
#     print("Lowest:", np.min(scores))
#     print(f"At or above {target}:", scores[scores >= target])
#     print(f"Number at or above {target}:", np.sum(scores >= target))


scores_text = input("Enter scores separated by spaces: ")
scores = np.array([float(score) for score in scores_text.split()])

if scores.size == 0:
    print("Please enter at least one score.")
else:
    average = np.mean(scores)

    if average >= 90:
        letter = "A"
    elif average >= 80:
        letter = "B"
    elif average >= 70:
        letter = "C"
    elif average >= 60:
        letter = "D"
    else:
        letter = "F"

    print("Average:", average)
    print("Class letter grade:", letter)