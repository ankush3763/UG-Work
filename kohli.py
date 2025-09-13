import matplotlib.pyplot as plt
data = [
    (14, '+', 9304), (12, '+', 7517), (11, '-', 6874),
    (10, '+', 6291), (8, '+', 5205), (9, '-', 5463),
    (6, '+', 4179), (7, '-', 4250), (5, '-', 3746),
    (3, '-', 2826), (4, '+', 2450), (2, '+', 1039),
    (0, '+', 0)
]
fig, ax = plt.subplots(figsize=(6, 8))
ax.axis('off')
for i, (hour, sign, value) in enumerate(data):
    ax.text(0.3, 0.9 - i*0.06, f"{hour}{sign}______{value}", fontsize=12, family='monospace')
plt.savefig('energy_table.png', dpi=300, bbox_inches='tight')