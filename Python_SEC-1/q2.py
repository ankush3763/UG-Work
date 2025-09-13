"""Develop a program that prompts the user to enter a numerical grade. Classify the grade into
categories (A, B, C, D, F) and print the corresponding classification"""

"""GRADE SYSTEM 
A   80-100
B   60-80
C   45-60
D   30-45
F   0-30
"""
marks=int(input("Input marks in percentage : "))

if marks < 30 :
    print("Grade = F")
elif marks < 45 :
    print("Grade = D")
elif marks < 60 :
    print("Grade = C")
elif marks < 80 :
    print("Grade = B")
else :
    print("Grade = A")