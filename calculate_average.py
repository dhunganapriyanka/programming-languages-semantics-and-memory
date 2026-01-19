def calculate_average(numbers):
    total = 0
    for n in numbers:
        total += n
    return total / len(numbers)

values = [10, 20, 30]
average = calculate_average(values)
print("Average in Python:", average)
