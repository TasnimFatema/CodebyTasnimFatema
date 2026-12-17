import json
my_dict = {
    "name": "John",
    "age": 30,
    "city": "New York"
}
with open('data.json', 'w') as f:
    json.dump(my_dict, f )
    print("Dictionary has been written to data.json")
    

