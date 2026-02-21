# Python equivalent of BuggyProgram

# 1. Off-by-one error (IndexError)
numbers = [10, 20, 30, 40, 50]
try:
    for i in range(len(numbers) + 1):  # This will cause an IndexError
        print(f"Number: {numbers[i]}")
except IndexError as e:
    print(f"Caught an IndexError: {e}")

# 2. AttributeError (similar to NullPointerException in Java)
text = None
try:
    print(f"Text length: {len(text)}")
except TypeError as e:
    print(f"Caught a TypeError: {e}")

# 3. Infinite loop (logical bug)
count = 0
# Uncommenting the following lines will cause an infinite loop
# while count < 5:
#     print(f"Count: {count}")

# 4. Division by zero
a = 10
b = 0
try:
    print(f"Result: {a / b}")
except ZeroDivisionError as e:
    print(f"Caught a ZeroDivisionError: {e}")

# 5. Wrong string comparison (logical bug)
s1 = "hello"
s2 = "hello"
if s1 == s2:
    print("Strings are equal")
else:
    print("Strings are NOT equal")