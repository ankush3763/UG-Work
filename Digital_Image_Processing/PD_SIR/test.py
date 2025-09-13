import cv2
import numpy as np
import matplotlib.pyplot as plt

# Load the image
image_path = r'D:\Programming\Digital_Image_Processing\PD_SIR\apple.jpeg' 
image = cv2.imread(image_path)

# Convert BGR to RGB for matplotlib compatibility
image_rgb = cv2.cvtColor(image, cv2.COLOR_BGR2RGB)

# Split the image into R, G, B components
R, G, B = cv2.split(image_rgb)

# Plot the RGB components
plt.figure(figsize=(12, 8))

# Display the Red channel
plt.subplot(3, 2, 1)
plt.imshow(R, cmap='Reds')
plt.title('Red Channel')
plt.axis('off')

# Display the Green channel
plt.subplot(3, 2, 3)
plt.imshow(G, cmap='Greens')
plt.title('Green Channel')
plt.axis('off')

# Display the Blue channel
plt.subplot(3, 2, 5)
plt.imshow(B, cmap='Blues')
plt.title('Blue Channel')
plt.axis('off')

# Plot the histograms
plt.subplot(3, 2, 2)
plt.hist(R.ravel(), bins=256, color='red', alpha=0.6)
plt.title('Red Histogram')

plt.subplot(3, 2, 4)
plt.hist(G.ravel(), bins=256, color='green', alpha=0.6)
plt.title('Green Histogram')

plt.subplot(3, 2, 6)
plt.hist(B.ravel(), bins=256, color='blue', alpha=0.6)
plt.title('Blue Histogram')

plt.tight_layout()
plt.show()
