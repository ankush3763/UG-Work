"""
Given the following function, modify it to take two parameters (a and b) and return the sum
of their squares.
d e f s q u a r e s u m ( ) :
a = i n p u t ( ‘ E n t e r t h e f i r s t number : ’ )
b = i n p u t ( ‘ E n t e r t h e s e c o n d number : ’ )
#Write t h e e q u a t i o n h e r e
r e t u r n r e s u l t
"""

def square_sum() :
    a=int(input("Enter the first number : "))
    b=int(input("Enter the second number : "))
    sqr_of_a = a ** 2
    sqr_of_b = b ** 2
    sum = sqr_of_a + sqr_of_b
    return sum

print("Square sum of given numbers : ",square_sum())