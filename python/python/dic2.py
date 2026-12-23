totals = {}
sizes =set()
with open("plants.txt") as f:
    for line in f:
        name, size, qty = line.strip().split(",")
        totals[name] = totals.get(name, 0) + int(qty)
        sizes.add(size)
print(totals)
print(sizes)