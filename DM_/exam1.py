import wave
import numpy as np
import os

# Function to encode a message into an audio file using parity coding
def encode_message(audio_path, message, output_path, frame_size=8):
    # Check if file exists
    if not os.path.exists(audio_path):
        print("Error: Input audio file not found!")
        return
    
    # Open the audio file
    with wave.open(audio_path, "rb") as audio:
        params = audio.getparams()
        sample_width = audio.getsampwidth()  # Sample width in bytes
        frames = audio.readframes(audio.getnframes())

    # Determine dtype based on sample width (8-bit or 16-bit PCM)
    dtype = np.int16 if sample_width == 2 else np.uint8
    audio_data = np.frombuffer(frames, dtype=dtype)
    
    # Convert message to binary (including null terminator for stopping condition)
    message_bin = ''.join(format(ord(char), '08b') for char in message) + '00000000'
    
    # Ensure message fits within available parity frames
    max_capacity = len(audio_data) // frame_size
    if len(message_bin) > max_capacity:
        print("Error: Message too long for the given audio file!")
        return

    # Copy original data
    modified_data = np.copy(audio_data)
    index = 0

    # Encoding process
    for i in range(0, len(audio_data) - frame_size, frame_size):
        if index >= len(message_bin):
            break

        frame = modified_data[i:i + frame_size]
        parity_bit = sum(sample & 1 for sample in frame) % 2  # Calculate parity

        # Flip the least significant bit of the last sample if needed
        if parity_bit != int(message_bin[index]):
            modified_data[i + frame_size - 1] ^= 1

        index += 1

    # Save the modified audio file
    with wave.open(output_path, "wb") as output_audio:
        output_audio.setparams(params)
        output_audio.writeframes(modified_data.tobytes())

    print(f"Message encoded successfully and saved to {output_path}")

# Function to decode the message from an audio file using parity coding
def decode_message(audio_path, frame_size=8):
    # Check if file exists
    if not os.path.exists(audio_path):
        print("Error: Encoded audio file not found!")
        return ""
    
    # Open the modified audio file
    with wave.open(audio_path, "rb") as audio:
        sample_width = audio.getsampwidth()
        frames = audio.readframes(audio.getnframes())

    dtype = np.int16 if sample_width == 2 else np.uint8
    audio_data = np.frombuffer(frames, dtype=dtype)

    message_bin = ""
    for i in range(0, len(audio_data) - frame_size, frame_size):
        frame = audio_data[i:i + frame_size]
        parity_bit = sum(sample & 1 for sample in frame) % 2  # Extract parity
        message_bin += str(parity_bit)

    # Convert binary to text
    message_chars = [message_bin[i:i+8] for i in range(0, len(message_bin), 8)]
    message = ''.join(chr(int(char, 2)) for char in message_chars if int(char, 2) != 0)
    
    return message

# Example Usage
audio_file = "BAK.wav"  # Input WAV file (must exist)
output_file = "encoded_audio.wav"
secret_message = "Hello, Parity Coding!"

# Encoding
encode_message(audio_file, secret_message, output_file)

# Decoding
decoded_message = decode_message(output_file)
print(f"Decoded message: {decoded_message}")
