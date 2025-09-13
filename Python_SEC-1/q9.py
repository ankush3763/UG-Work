"""Create a function that takes a list of numbers as input and returns the sum of all the elements"""

def sum_of_list(arr):
    result = 0
    for i in arr :
        result += i
    return result

numbers = input("Enter the list : ")
arr = numbers.split()

for i in range(len(arr)):
    arr[i] = int(arr[i])

print("Sum of given list : ",sum_of_list(arr))