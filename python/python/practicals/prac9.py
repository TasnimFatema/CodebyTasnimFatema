students=[]
n=int(input("Enter the number of students: "))
for i in range(n):
    roll_no=int(input("Enter roll number of student :" ))
    name =input("Enter name of student :")
    marks=int(input("Enter marks of student :"))
    students.append((roll_no,name,marks))

    print("Student details:")
    for roll_no,name,marks in students:
     print(f"Roll Number: {roll_no}, Name: {name}, Marks: {marks}")
students.sort(key=lambda x: x[2], reverse=True)
print("Topper:", students[0][1], "with marks:", students[0][2])
print ("first record after sorting:", students[0])
print("last record after sorting:", students[-2])
print("total number of students:", len(students))
