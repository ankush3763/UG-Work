# Quantum Coin Flip Project

A simple web application that demonstrates quantum randomness through a coin flip mechanism using PennyLane quantum computing framework.

## Features

- **Interactive Coin Flip**: Click the coin to perform a single quantum coin flip
- **Test Mechanism**: Test the quantum randomness by performing multiple flips (1-10,000)
- **Statistical Analysis**: View distribution of results with counts and percentages
- **Plot Generation**: Save high-resolution (600 DPI) plots of results to local machine
- **Minimalistic UI**: Clean and simple interface with smooth animations

## Technology Stack

- **Backend**: Python Flask
- **Quantum Computing**: PennyLane
- **Frontend**: HTML, CSS, JavaScript
- **Visualization**: Matplotlib
- **Environment**: Python Virtual Environment

## Setup Instructions

1. **Activate Virtual Environment**:
   ```powershell
   .\quantum_env\Scripts\Activate.ps1
   ```

2. **Install Dependencies** (already done):
   ```bash
   pip install -r requirements.txt
   ```

3. **Run the Application**:
   ```bash
   python app.py
   ```

4. **Access the Application**:
   Open your web browser and navigate to: `http://localhost:5000`

## How It Works

### Quantum Mechanism
- Uses a Hadamard gate to create a superposition state
- Measures the qubit to collapse it to either 0 (Heads) or 1 (Tails)
- Each measurement provides true quantum randomness

### Web Interface
- **Single Flip**: Click the coin for immediate quantum random result
- **Test Mode**: Input number of flips to test the randomness distribution
- **Plot Generation**: Creates bar chart and pie chart of results
- **Local Storage**: Plots are saved in the `plots/` directory with timestamps

## File Structure

```
quantum_coin_toss/
├── quantum_env/           # Virtual environment
├── templates/
│   └── index.html        # Main web interface
├── plots/                # Generated plots (created automatically)
├── app.py                # Flask backend application
├── requirements.txt      # Python dependencies
└── README.md            # This file
```

## API Endpoints

- `GET /`: Main page
- `POST /flip`: Single coin flip
- `POST /test`: Multiple coin flips for testing
- `POST /save_plot`: Generate and save plot

## Usage Tips

1. **Single Flip**: Simply click the coin to see quantum randomness in action
2. **Testing**: Use 100-1000 flips for quick tests, up to 10,000 for comprehensive analysis
3. **Plots**: Saved plots include both bar charts and pie charts with detailed statistics
4. **Expected Results**: With large sample sizes, you should see approximately 50% heads and 50% tails

## Quantum Theory

This application demonstrates the fundamental principle of quantum mechanics where a qubit in superposition (created by the Hadamard gate) provides truly random outcomes when measured. Unlike pseudo-random number generators, quantum measurements provide genuine randomness based on the laws of physics.

## Troubleshooting

- **Port Issues**: If port 5000 is busy, modify the port in `app.py`
- **Virtual Environment**: Ensure the virtual environment is activated before running
- **Dependencies**: Run `pip install -r requirements.txt` if packages are missing
- **Plot Directory**: The application automatically creates the `plots/` directory

## Project Requirements Met

✅ **Simple Website**: Clean, minimalistic web interface  
✅ **Coin Flip Animation**: Interactive coin with flip animation  
✅ **Test Mechanism**: Configurable number of test flips  
✅ **Result Storage**: Results stored and analyzed  
✅ **Distribution Analysis**: Counts of 0s and 1s with percentages  
✅ **Plot Generation**: High-resolution plots saved locally  
✅ **Quantum Backend**: PennyLane-based quantum randomness  
✅ **Local Execution**: Flask-based local web server  
✅ **Modern Frontend**: HTML/CSS/JavaScript interface

## Academic Context

This project demonstrates:
- Quantum superposition and measurement
- True vs. pseudo randomness
- Statistical analysis of random distributions
- Quantum computing applications in everyday scenarios
- Modern web development with quantum backends
