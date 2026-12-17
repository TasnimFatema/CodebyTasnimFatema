n=int(input("Enter a number: "))
row=int(input("Enter number of rows: "))
print("multiplication table of",n,"is:")
for i in range (1,11):
    print(n,"*",i,"=",n*i)

    print("The pattern is:")
for i in range(1,row+1):
    print("*"*i)

    total=0
    i=1
while i<=n:
    total=total+i
    i=i+1
    print(f"The sum of 1 to {n} is: {total}")