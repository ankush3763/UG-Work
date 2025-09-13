from pydub import AudioSegment

def trim_audio(input_file, output_file, start_time, end_time):
    """
    Trim an audio file to a specific start and end time.
    
    :param input_file: Path to the input audio file (e.g., "input.wav")
    :param output_file: Path to save the trimmed audio file (e.g., "output.wav")
    :param start_time: Start time in milliseconds (e.g., 1000 for 1 second)
    :param end_time: End time in milliseconds (e.g., 5000 for 5 seconds)
    """
    # Load the audio file
    audio = AudioSegment.from_file(input_file)
    # Trim the audio
    trimmed_audio = audio[start_time:end_time]
    
    # Export the trimmed audio
    trimmed_audio.export(output_file, format="wav")
    print(f"Trimmed audio saved to {output_file}")

# Example usage
input_file = "output.wav"  # Replace with your input file
output_file = "output_trimmed.wav"  # Replace with your desired output file
start_time = 1000  # Start time in milliseconds (1 second)
end_time = 5000  # End time in milliseconds (5 seconds)

trim_audio(input_file, output_file, start_time, end_time)