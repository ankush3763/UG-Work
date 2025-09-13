import numpy as np
from PIL import Image
import matplotlib.pyplot as plt

def load_image(image_path):
    """
    Load an image and convert it to RGB format.
    """
    try:
        return Image.open(image_path).convert("RGB")
    except FileNotFoundError:
        print(f"Error: The file {image_path} was not found.")
        return None

def image_intersection(image1, image2):
    """
    Manually calculate the intersection of two images.
    If corresponding pixels match, they are retained in the result.
    If they do not match, they are replaced with black pixels (0, 0, 0).
    """
    # Convert the images into numpy arrays
    img1_array = np.array(image1)
    img2_array = np.array(image2)
    
    # Check if images have the same dimensions
    if img1_array.shape != img2_array.shape:
        raise ValueError("The images must have the same dimensions (width, height, channels).")
    
    # Create an array for the intersection result
    intersected_img_array = np.zeros_like(img1_array)
    
    # Compare corresponding pixels and store in intersected_img_array
    for i in range(img1_array.shape[0]):  # Iterate over rows (height)
        for j in range(img1_array.shape[1]):  # Iterate over columns (width)
            # If pixel values are the same in both images, retain it
            if np.array_equal(img1_array[i, j], img2_array[i, j]):
                intersected_img_array[i, j] = img1_array[i, j]
            else:
                intersected_img_array[i, j] = [0, 0, 0]  # Replace with black (no match)
    
    # Convert the result back to an image
    intersected_img = Image.fromarray(intersected_img_array)
    return intersected_img

# Load two example images
image1_path = r"D:\Programming\Digital_Image_Processing\PD_SIR\40930bd8-7f5c-4c96-92cc-09438d3dae9d.png"  # Replace with your image path
image2_path = r"D:\Programming\Digital_Image_Processing\PD_SIR\newapple.jpg"  # Replace with your image path

image1 = load_image(image1_path)
image2 = load_image(image2_path)

# Check if images were loaded successfully
if image1 is None or image2 is None:
    raise SystemExit("Error: One or both images could not be loaded.")

# Check the dimensions of both images
print("Image 1 Dimensions:", image1.size)
print("Image 2 Dimensions:", image2.size)

# Resize the second image to match the first image's size (if they are not the same)
if image1.size != image2.size:
    print("Resizing Image 2 to match Image 1 dimensions...")
    image2 = image2.resize(image1.size)

# Check dimensions after resizing
print("After resizing:")
print("Image 1 Dimensions:", image1.size)
print("Image 2 Dimensions:", image2.size)

# Perform intersection
result_image = image_intersection(image1, image2)

# Display the images
plt.figure(figsize=(12, 8))

plt.subplot(1, 3, 1)
plt.imshow(image1)
plt.title("Image 1")
plt.axis('off')

plt.subplot(1, 3, 2)
plt.imshow(image2)
plt.title("Image 2")
plt.axis('off')

plt.subplot(1, 3, 3)
plt.imshow(result_image)
plt.title("Intersection Result")
plt.axis('off')

plt.tight_layout()
plt.show()
