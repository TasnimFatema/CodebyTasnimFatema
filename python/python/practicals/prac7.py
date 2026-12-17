import math
import random
import datetime
num= float(input("Enter a number: "))
dob=input("Enter your date of birth (YYYY-MM-DD): ")
# Calculate square root
print(f"The square root of {num} is: {math.sqrt(num):.3f}")
#ceil : number rounded up to the nearest integer
#floor : number rounded down to the nearest integer
print("Ceil", math.ceil(num),"floor", math.floor(num))
print("area of circle :", round(math.pi * num ** 2, 2))

print("\nRandom OTP generation:", random.randint(100000, 999999))
random_number = random.uniform(1, 100)
print(f"Random number between 1 and 100: {random_number:.2f}")
print("\n random color generation:", random.choice(["Red", "Green", "Blue", "Yellow", "Purple"]))

today=datetime.date.today()
dob_date=datetime.datetime.strptime(dob, "%Y-%m-%d").date()
age=today.year - dob_date.year - ((today.month, today.day) < (dob_date.month, dob_date.day))
print("today's date:", today.strftime("%Y-%m-%d"))
print("your age is:", age, "years")
