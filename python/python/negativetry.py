totals = {}
sizes = set()

with open("plants.txt") as f:
    for line in f:
        if line.strip() == "":          # khali line chhodo
            continue
        try:
            name, size, qty = line.strip().split(",")
            qty = int(qty)                               # 6a
            if qty < 0:                                  # 6b
                raise ValueError("negative quantity")
        except ValueError as e:
            print("Galat line:", line.strip(), "->", e)
            continue

        totals[name] = totals.get(name, 0) + qty         # 5a
        sizes.add(size)                                  # 5b

top3 = sorted(totals.items(), key=lambda x: x[1], reverse=True)[:3]   # 5c

print(totals)
print(sizes)
print(top3)