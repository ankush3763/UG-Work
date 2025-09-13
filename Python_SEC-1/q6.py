"""Create a program that prompts the user to enter a number and then calculates and prints its
factorial using a while loop"""

num=int(input("Enter a number for calculate factorial : "))

fact=1
while num>1 :
    fact *= num
    num-=1
print("Factorial of ",num," is : ",fact)