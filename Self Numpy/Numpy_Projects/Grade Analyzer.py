
import numpy as np


# a = np.array([78, 92, 85, 64, 90, 73, 88])

# print("Score : ", a)
# print("Average : ", np.mean(a))
# print("Highest : ", np.max(a))
# print("Lowest : ", np.min(a))
# print("At or Above 80 : ", a[a >= 80])
# print("No of Score at or above 80 : ", np.sum(a >= 80))



scores_input = input("Enter Scores Seperated : ")

scores = np.array([float(score) for score in scores_input.split()])

if scores.size == 0:
    print("Enter score")

else:
    target = 80

    print("Score : ", scores)
    print("Average : ", np.mean(scores))
    print("Highest : ", np.max(scores))
    print("Lowest : ", np.min(scores))
    print("At or Above {target} : ", scores[scores >= target])
    print("No at or above {target} : ", np.sum(scores >= target))

    