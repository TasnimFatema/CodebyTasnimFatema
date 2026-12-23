# def g_to_kg (gram=1000):
#     return gram/1000
# def ml_to_l (miter=1000):
#     return miter/1000

# import units
# print(units.g_to_kg())#default 0.1
# print(units.ml_to_l(1000))
# print(units.g_to_kg(2500))
import units

print(units.g_to_kg())              # default used: 1.0
print(units.g_to_kg(grams=2500))    # keyword argument: 2.5
print(units.ml_to_l(ml=750))        # 0.75