def area_rectangle(length, width):
    """Calculate the area of a rectangle."""
    return length * width

def factorial(n):
    """Calculate the factorial of a number."""
    result =1
    for i in range(2, n + 1):
        result *= i
    return result   
def greet(name, message="Hello"):
    """Greet a person with a message."""
    return f"{message}, {name}!"
name=input("Enter your name: ")
l=float(input("Enter the length of the rectangle: "))
w=float(input("Enter the width of the rectangle: "))
n=int(input("Enter a number to calculate its factorial: "))
print(f"The area of the rectangle is: {area_rectangle(l, w)}")
print(f"The factorial of {n} is: {factorial(n)}")
print(greet(name))