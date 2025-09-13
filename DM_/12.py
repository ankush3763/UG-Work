import IPython as ip
import soundfile
import numpy as np
import matplotlib.pyplot as plt

audio_signal, sampling_rate = soundfile.read(r'BAK.wav')

x,y = audio_signal.shape


print('Sampling rate: {} samples/second'.format(sampling_rate))
print('Signal size: {} samples'.format(audio_signal.shape[0]))
print('Signal duration: {:.3f} seconds'.format(audio_signal.shape[0] / sampling_rate))
plt.plot(audio_signal)
plt.tight_layout()
plt.figure()


plt.plot(audio_signal[2000:2100], marker='x')
plt.title('Zoomed in view to samples 2000-2100')
plt.tight_layout()


message = "Audio Steganography"
message += '[END]'
message = message.encode('ascii')
message_bits = ''.join([format(i,'08b') for i in message])

message_bits


audio = audio_signal.flatten()

bit_index = 0
for idx in range(len(audio)):
    if bit_index >= len(message_bits):
            break
        
    sample = audio[idx]
        # Quantize to embed a single bit (e.g., consider 3 decimal places)
    sample_int = int(sample * 100000)  # Scale float to an integer
    sample_bin = format(sample_int, '012b')  # Convert to 12-bit binary

        # Replace the least significant bit with the message bit
    new_sample_bin = sample_bin[:-1] + str(message_bits[bit_index])
    new_sample_int = int(new_sample_bin, 2)
    audio[idx] = new_sample_int / 100000.0  # Scale back to float64

    bit_index += 1

new_audio = audio.reshape(x,y)

soundfile.write('output.wav', new_audio, samplerate=sampling_rate)

ip.display.Audio('output.wav')