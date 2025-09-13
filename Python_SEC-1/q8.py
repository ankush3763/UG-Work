"""Write a function that generates the Fibonacci series up to a specified number of terms"""

def generate_fib(num) :
    if(num<=1):
        return num
    else : 
        return (generate_fib(num-1)+generate_fib(num-2))

terms=int(input("Enter number of terms : "))

print("Fibonacci Series : ")
for i in range(terms) :
    print(generate_fib(i))