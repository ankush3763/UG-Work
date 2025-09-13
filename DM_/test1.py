

def Fibonacci(n):
    sequence = [0, 1] 
    for i in range(2, n):
        sequence.append(sequence[-1] + sequence[-2])
    return sequence

def decode_fibonacci_cipher(text):
    fibonacci_sequence = Fibonacci(15) 
    
    # The decoded message will be stored in this list
    decoded_message = []
    
    # Start by iterating through the text and the Fibonacci sequence
    fibonacci_index = 0
    for char in text:
        if char == ' ':
            # If the character is a space, don't modify it
            decoded_message.append(' ')
        else:
            # For letters, shift based on the Fibonacci sequence
            shift = fibonacci_sequence[fibonacci_index]
            new_char = chr(((ord(char) - ord('a') - shift) % 26) + ord('a'))  # Apply negative shift
            decoded_message.append(new_char)
        
        # Move to the next Fibonacci number
        fibonacci_index += 1
    
    return ''.join(decoded_message)

# Example usage
encrypted_text = "hpx lx gcm ucru"
decoded_text = decode_fibonacci_cipher(encrypted_text)
print(decoded_text)

