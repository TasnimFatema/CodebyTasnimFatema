filename="practice11.txt"
with open(filename, 'w') as f:
    f.write(input("enter first record ")+"\n")
    with open(filename, 'a') as f:
            f.write(input("enter record to append ")+"\n")
            with open(filename, 'r') as f:
                content = f.read()
                print(content)