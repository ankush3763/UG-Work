"""
Modify the code to create a new list containing only the words longer than 3 characters.
    words = [ 'apple', 'banana' , 'kiwi' , 'orang’' ,'grape' ]
    # Modify the code here
    print(”Long words : ”, long_words)
"""
words = ['apple','banana','kiwi','raj','orang','grape']
long_words = []

for word in words :
    if len(word) > 3 :
        long_words.append(word)
    
print("All words : ", words)
print("Large words : ", long_words)
