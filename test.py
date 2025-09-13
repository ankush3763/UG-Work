from dwave.system import DWaveSampler, EmbeddingComposite

# ======= SETTINGS ========
TOTAL_TOSSES = 20  # Number of fair coin tosses you want
BATCH_SIZE = 100   # Number of raw bits to collect from QPU
# =========================

# Connect to the D-Wave quantum computer
sampler = EmbeddingComposite(DWaveSampler())

# Create a null QUBO to keep qubits unbiased
null_qubo = {(0, 0): 0}

# This function does von Neumann post-processing
def von_neumann(bits):
    fair_bits = []
    for i in range(0, len(bits) - 1, 2):
        b1, b2 = bits[i], bits[i+1]
        if b1 != b2:
            fair_bits.append(b1)
        if len(fair_bits) >= TOTAL_TOSSES:
            break
    return fair_bits

# Collect raw bits from QPU
raw_bits = []

print("Getting raw random bits from D-Wave QPU...")
while len(raw_bits) < BATCH_SIZE:
    response = sampler.sample_qubo(null_qubo, num_reads=BATCH_SIZE)
    raw_bits.extend([sample[0] for sample in response.samples()])

# Apply von Neumann to get unbiased coin tosses
print("Applying von Neumann correction to remove bias...")
tosses = von_neumann(raw_bits)

# Print the results
print(f"\n🎲 Final {len(tosses)} Fair Coin Tosses:")
for i, bit in enumerate(tosses, 1):
    result = "HEADS" if bit == 0 else "TAILS"
    print(f"Toss {i}: {result}")
