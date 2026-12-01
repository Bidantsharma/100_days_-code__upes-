n = int(input("Enter the number of elements: "))
arr = []

for i in range(n):
    val = int(input(f"Enter element {i + 1}: "))
    arr.append(val)

print("Array elements are:", *arr)