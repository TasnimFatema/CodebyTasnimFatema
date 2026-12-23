meals = [("Poha", 250), ("Thali", 800), ("Pizza", 650), ("Salad", 150)]

kj=list(map(lambda m:m[1]*4.184,meals))
big=list(filter(lambda m:m[1]>500,meals))
heaviest=max(meals,key=lambda m:m[1])

print(kj)
print(big)#thali,pizza
print(heaviest)     # ('Thali', 800)