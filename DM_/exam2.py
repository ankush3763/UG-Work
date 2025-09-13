import numpy as np
import soundfile as sf

def text_to_binary(message):
    """Convert text message to binary string."""
    return ''.join(format(ord(c), '08b') for c in message)

def embed_parity(audio_path, secret_message, output_path, frame_size=16):
    """Embed secret message using Parity Coding in a WAV file."""
    # Convert text to binary
    binary_message = text_to_binary(secret_message) + '00000000'  # End marker
    message_index = 0
    
    # Read audio data
    audio, samplerate = sf.read(r"D:\Programming\DM_\BAK.wav")
    audio = np.int16(audio * 32767)  # Normalize to 16-bit
    
    # Handle stereo audio (Embed in both channels instead of ignoring one)
    stereo = False
    if len(audio.shape) > 1:
        stereo = True
        audio = audio[:, 0]  # Only modifying the first channel
    
    modified_audio = audio.copy()
    
    # Ensure message fits in the audio file
    max_message_length = len(audio) // frame_size
    if len(binary_message) > max_message_length:
        raise ValueError(f"Message too long! Max supported length: {max_message_length} bits.")
    
    # Embed the message in the audio
    for i in range(0, len(audio) - frame_size, frame_size):
        if message_index >= len(binary_message):
            break
        
        frame = audio[i:i + frame_size]
        parity = sum(frame & 1) % 2  # Compute frame parity

        if parity != int(binary_message[message_index]):  # If mismatch, modify LSB of last sample
            modified_audio[i + frame_size - 1] ^= 1  # Flip LSB to adjust parity
        
        message_index += 1
    
    # Reshape if stereo
    if stereo:
        modified_audio = np.column_stack((modified_audio, audio))  # Keep original second channel

    # Save stego-audio correctly
    sf.write(output_path, modified_audio.astype(np.float32) / 32767, samplerate)
    print("✅ Secret message embedded successfully!")
