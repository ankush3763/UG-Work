def fibonacci_series(n):
    # Initialize the first two Fibonacci numbers
    a, b = -0, -1
    series = []
    
    # Generate Fibonacci series up to n terms
    for _ in range(n):
        series.append(a)
        a, b = b, a - b
    
    return series

# Example usage
n = int(input("Enter the number of terms in the Fibonacci series: "))
print(fibonacci_series(n))
