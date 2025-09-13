import matplotlib.pyplot as plt
import matplotlib.patches as patches

# Garden dimensions
garden_length = 20  # meters
garden_width = 6    # meters
plot_width = 1.5    # meters
bund_width = 0.5    # meters

# Initialize figure and axis
fig, ax = plt.subplots(figsize=(12, 4))
ax.set_xlim(0, garden_length)
ax.set_ylim(0, garden_width)
ax.set_aspect('equal')

# Plot the layout
num_plots = 10
current_x = 0
plot_labels = ["Summer Crop", "Winter Crop"]
bund_labels = ["Bund Crop"]

for i in range(num_plots):
    # Draw plot
    plot = patches.Rectangle((current_x, 0), plot_width, garden_width, edgecolor='green', facecolor='lightgreen', linewidth=2)
    ax.add_patch(plot)
    ax.text(current_x + plot_width / 2, garden_width / 2, f"P{i+1}\n{plot_labels[i % 2]}", ha='center', va='center', fontsize=10)
    current_x += plot_width

    # Draw bund (if not the last plot)
    if i < num_plots - 1:
        bund = patches.Rectangle((current_x, 0), bund_width, garden_width, edgecolor='brown', facecolor='sandybrown', linewidth=2)
        ax.add_patch(bund)
        ax.text(current_x + bund_width / 2, garden_width / 2, "Bund\nCrop", ha='center', va='center', fontsize=8)
        current_x += bund_width

# Add garden boundary
boundary = patches.Rectangle((0, 0), garden_length, garden_width, edgecolor='black', facecolor='none', linewidth=2)
ax.add_patch(boundary)

# Add labels and title
ax.set_title("Kitchen Garden Layout", fontsize=14)
ax.set_xlabel("Length (m)")
ax.set_ylabel("Width (m)")
ax.grid(True, linestyle='--', alpha=0.6)

# Display the layout
plt.show()