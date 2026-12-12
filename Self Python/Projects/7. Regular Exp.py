import re

text = "My phone is 8788102480 and email is Pranjal@gmail.com"

print(re.findall(r"\d{10}", text))        # finds the phone number
print(re.findall(r"\S+@\S+", text))       # finds the email
print(re.sub(r"\d", "*", "abc123"))       # abc***