import numpy as np

scores_input = input("Enter Scores Seperated : ")

scores = np.array([float(score) for score in scores_input.split()])



a = np.array([78, 92, 85, 64, 90, 73, 88])

print("Score : ", a)
print("Average : ", np.mean(a))
print("Highest : ", np.max(a))
print("Lowest : ", np.min(a))
print("At or Above 80 : ", a[a >= 80])
print("No of Score at or above 80 : ", np.sum(a >= 80))