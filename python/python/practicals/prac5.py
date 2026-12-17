#electric bill :
while True:
        name = input("Enter your name: ")
        if name.lower() == "exit":
            print("Exiting the program. Goodbye!")
            break

        units = float(input("Enter the number of units consumed: "))
        
        if units < 0:
            print("Please enter a non-negative value for units.")
            continue   

        elif units <= 100:
            bill = units * 3
        elif units <= 200:
            bill = (100 * 3) + ((units - 100) * 5)
        else:
            bill = (100 * 3) + (100 * 5) + ((units - 200) * 7) 
            print(f"The total electricity bill for {units} units is: {bill} currency units.")
            print("Thank you for using the electricity bill calculator.")



    