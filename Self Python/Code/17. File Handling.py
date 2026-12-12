# write to a file ("w" erases old content)
with open("17.notes.txt", "w") as f:
    f.write("Hello\n")
    f.write("I am learning Python\n")

# add more text at the end ("a" = append)
with open("17.notes.txt", "a") as f:
    f.write("This is a new line\n")

# read the whole file
with open("17.notes.txt", "r") as f:
    print(f.read())

# read line by line
with open("17.notes.txt", "r") as f:
    for line in f:
        print(line.strip())