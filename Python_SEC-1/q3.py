"""Create a basic calculator program that takes two numbers and an operation (addition, sub-
traction, multiplication, or division) as input. Perform the calculation and display the result."""

a = int(input("Enter your first value : "))
b = int(input("Enter your secon value : "))
op=input("Inter your operator ")

if op == "+" :
    add = a+b
    print("Result = ",add)
elif op == "-" :
    sub = a-b
    print("Result = ",sub)
elif op == "*" :
    mult = a*b
    print("Result = ",mult)
elif op == "/" :
    div = a/b
    print("Result = ",div)
elif op == "%" :
    mod = a%b
    print("Result = ",mod)
else :
    print("You entered wrong Operator...")