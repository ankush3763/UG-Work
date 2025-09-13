import numpy as np
import matplotlib.pyplot as plt
from PIL import Image

height, width=256,256
img = Image.open(r"D:\Programming\Digital_Image_Processing\SD\ankush.jpg").convert('L').resize((width,height))
plt.imshow(img)