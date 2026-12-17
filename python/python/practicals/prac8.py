text=(input("Enter a string: "))
word=(input("Enter a word to search in the string: "))
email=(input("Enter your email address: "))
print ("/nUppercase:", text.upper())
print("titlecase:", text.title())
print("first 6 characters:", text[:6])
print("reverse of the string:", text[::-1])
print("position of the word in the string:", text.find(word))
print("replace the word in the string:", text.replace(word, "Python"))
print("total number of words:", len(text.split()))
if "@" in email and "." in email.split("@")[-1]:
    print("{} is a valid email address.".format(email))
else:
    print("{} is not a valid email address.".format(email))