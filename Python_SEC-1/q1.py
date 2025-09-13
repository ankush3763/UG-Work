"""Write a program that takes a temperature value and a scale (Celsius or Fahrenheit) as input
from the user. Convert the temperature to the other scale and print the result."""

value = int(input("Enter value : "))
scale=input("Enter scale in C for Celsius or F for Farenheiht : ")
scale.lower()
if scale.lower() == "c" :
    fahrenheit = (9/5 * value) + 32
    print("Corresponding Fahrenheit value : ",fahrenheit )

if scale.lower() == "f" :
    celsius = (value-32)*5/9
    print("Corresponding Celcius value : ", celsius)

if scale.lower() != "c" and scale != "f" :
    print("Incorrect input...")