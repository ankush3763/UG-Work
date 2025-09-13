def decrypt_multiples_of_minus_1(encrypted_text):
    """
    Decodes a substitution cipher with shifts following multiples of -1.
    
    :param encrypted_text: The encrypted text as a string.
    :return: The decrypted text.
    """
    decrypted_text = []
    shift_index = -12  # Start with the first multiple (-1, -2, -3,...)
    
    # Loop through each word in the encrypted text
    for word in encrypted_text.split():
        decrypted_word = ""
        
        # Loop through each character in the word
        for char in word:
            if char.isalpha():
                # Calculate the current shift (negative multiples)
                shift_value = shift_index
                
                # Reverse the shift to decrypt the letter
                new_char = chr((ord(char) - ord('a') + shift_value) % 26 + ord('a'))
                
                # Add the decrypted character to the word
                decrypted_word += new_char
                
                # Increment the shift index for the next character
                shift_index += 1
            else:
                decrypted_word += char
        
        # Add the decrypted word to the result
        decrypted_text.append(decrypted_word)

    # Join the decrypted words into a single string and return
    return " ".join(decrypted_text)

def main():
    encrypted_text = "hpx lx gcm ucru"
    decrypted_text = decrypt_multiples_of_minus_1(encrypted_text)
    print("Decrypted Text:", decrypted_text)

if __name__ == "__main__":
    main()
