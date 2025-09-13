# Import necessary libraries
import cv2
import numpy as np
import matplotlib.pyplot as plt

# Define the contrast stretching function
def contrast_stretching(image, new_min, new_max):
    old_min = np.min(image)  # Minimum intensity in the original image
    old_max = np.max(image)  # Maximum intensity in the original image
    
    # Apply the contrast stretching formula
    stretched = (image - old_min) * ((new_max - new_min) / (old_max - old_min)) + new_min
    
    # Clip the values to the new range [new_min, new_max]
    return np.clip(stretched, new_min, new_max).astype(np.uint8)

# Load a grayscale image
# Replace 'image.jpg' with your image file path
image = cv2.imread(r"C:\Users\ankus\OneDrive\Desktop\p3286591407-5-800x533.jpg", cv2.IMREAD_GRAYSCALE)

if image is None:
    print("Image not found. Please check the path!")
else:
    # Perform contrast stretching
    new_min, new_max = 0, 255  # Target range for intensity
    enhanced_image = contrast_stretching(image, new_min, new_max)

    # Plot the original and enhanced images with their histograms
    fig, axes = plt.subplots(2, 2, figsize=(12, 8))
    axes = axes.ravel()

    # Display the original image
    axes[0].imshow(image, cmap='gray')
    axes[0].set_title('Original Image')
    axes[0].axis('off')

    # Display the enhanced image
    axes[1].imshow(enhanced_image, cmap='gray')
    axes[1].set_title('Enhanced Image')
    axes[1].axis('off')

    # Display histogram of the original image
    axes[2].hist(image.ravel(), bins=256, range=(0, 255), color='blue', alpha=0.7)
    axes[2].set_title('Histogram of Original Image')

    # Display histogram of the enhanced image
    axes[3].hist(enhanced_image.ravel(), bins=256, range=(0, 255), color='green', alpha=0.7)
    axes[3].set_title('Histogram of Enhanced Image')

    plt.tight_layout()
    plt.show()
