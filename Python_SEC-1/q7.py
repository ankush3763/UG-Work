"""Write a function called is ‘leap’ year that takes a year as an argument and returns True if it’s
a leap year and False otherwise."""

def leap(year):
    if year%400==0 or year%4==0 and year%100 !=0 :
        return True
    else :
        return False

year=int(input("Enter Year : "))
if leap(year) :
    print("Enter year is leap year.")
else :
    print("Enter year is not leap year.")