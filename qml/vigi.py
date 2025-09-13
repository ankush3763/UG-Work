import pennylane as qml
import numpy as np
from flask import Flask, render_template, request, jsonify, send_file
import matplotlib.pyplot as plt
import matplotlib
matplotlib.use('Agg')  # Use non-interactive backend
import os
import json
from datetime import datetime

app = Flask(_name_)

# Configure quantum device
dev = qml.device('default.qubit', wires=1, shots=1)  # Added shots parameter here

@qml.qnode(dev)
def quantum_coin_flip():
    """Quantum circuit for coin flip using Hadamard gate"""
    qml.Hadamard(wires=0)
    return qml.sample(wires=0)

def single_quantum_flip():
    """Perform a single quantum coin flip"""
    try:
        result = quantum_coin_flip()
        # Handle different return types from PennyLane
        if isinstance(result, np.ndarray):
            return int(result.item())
        return int(result)
    except Exception as e:
        print(f"Quantum flip error: {e}")
        # Fallback to classical randomness
        return np.random.randint(0, 2)

def multiple_quantum_flips(n_flips):
    """Perform multiple quantum coin flips"""
    results = []
    for _ in range(n_flips):
        try:
            results.append(single_quantum_flip())
        except Exception as e:
            print(f"Error in flip {_}: {e}")
            results.append(np.random.randint(0, 2))  # Fallback
    return results

def analyze_results(results):
    """Analyze the distribution of results"""
    total = len(results)
    zeros = results.count(0)
    ones = results.count(1)
    
    return {
        'total': total,
        'zeros': zeros,
        'ones': ones,
        'zero_percentage': round((zeros / total) * 100, 2) if total > 0 else 0,
        'one_percentage': round((ones / total) * 100, 2) if total > 0 else 0
    }

def create_plot(results, analysis):
    """Create and save a plot of the results"""
    try:
        # Create figure with high DPI
        plt.figure(figsize=(12, 8), dpi=100)
        
        # Create subplots
        fig, (ax1, ax2) = plt.subplots(1, 2, figsize=(12, 6))
        
        # Bar chart
        categories = ['Heads (0)', 'Tails (1)']
        values = [analysis['zeros'], analysis['ones']]
        colors = ['#3498db', '#e74c3c']
        
        ax1.bar(categories, values, color=colors, alpha=0.8)
        ax1.set_title('Quantum Coin Flip Results', fontsize=14, fontweight='bold')
        ax1.set_ylabel('Count', fontsize=12)
        ax1.grid(True, alpha=0.3)
        
        # Add value labels on bars
        for i, v in enumerate(values):
            ax1.text(i, v + max(values) * 0.01, str(v), ha='center', va='bottom', fontweight='bold')
        
        # Pie chart
        ax2.pie(values, labels=categories, colors=colors, autopct='%1.1f%%', startangle=90)
        ax2.set_title('Distribution Percentage', fontsize=14, fontweight='bold')
        
        # Add overall statistics
        fig.suptitle(f'Quantum Coin Flip Analysis - Total Flips: {analysis["total"]}', 
                    fontsize=16, fontweight='bold')
        
        plt.tight_layout()
        
        # Create plots directory if it doesn't exist
        os.makedirs('plots', exist_ok=True)
        
        # Save with timestamp
        timestamp = datetime.now().strftime('%Y%m%d_%H%M%S')
        filename = f'plots/quantum_coin_flip_{timestamp}.png'
        plt.savefig(filename, dpi=100, bbox_inches='tight')
        plt.close()
        
        return filename
    except Exception as e:
        print(f"Plot creation error: {e}")
        return None

@app.route('/')
def index():
    """Main page"""
    return render_template('index.html')

@app.route('/flip', methods=['POST'])
def flip_coin():
    """Handle single coin flip"""
    try:
        result = single_quantum_flip()
        return jsonify({
            'success': True,
            'result': result,
            'message': 'Heads' if result == 0 else 'Tails'
        })
    except Exception as e:
        return jsonify({
            'success': False,
            'error': str(e),
            'message': 'Using classical fallback'
        }), 500

@app.route('/test', methods=['POST'])
def test_mechanism():
    """Handle multiple coin flips for testing"""
    try:
        data = request.get_json()
        n_flips = int(data.get('flips', 100))
        
        # Validate input
        if n_flips <= 0 or n_flips > 10000:
            return jsonify({
                'success': False,
                'error': 'Number of flips must be between 1 and 10000'
            }), 400
        
        # Perform flips
        results = multiple_quantum_flips(n_flips)
        analysis = analyze_results(results)
        
        # Convert results to string for display (limit to 100 chars)
        results_string = ','.join(map(str, results[:100]))
        if len(results) > 100:
            results_string += f"... (showing first 100 of {len(results)})"
        
        return jsonify({
            'success': True,
            'results': results,
            'results_string': results_string,
            'analysis': analysis
        })
        
    except Exception as e:
        return jsonify({
            'success': False,
            'error': str(e)
        }), 500

@app.route('/save_plot', methods=['POST'])
def save_plot():
    """Save plot to local machine"""
    try:
        data = request.get_json()
        results = data.get('results', [])
        
        if not results:
            return jsonify({
                'success': False,
                'error': 'No results to plot'
            }), 400
        
        analysis = analyze_results(results)
        filename = create_plot(results, analysis)
        
        if not filename:
            raise Exception("Failed to create plot")
            
        return jsonify({
            'success': True,
            'filename': filename,
            'message': f'Plot saved successfully as {filename}'
        })
        
    except Exception as e:
        return jsonify({
            'success': False,
            'error': str(e)
        }), 500

if _name_ == '_main_':
    # Create necessary directories
    os.makedirs('plots', exist_ok=True)
    app.run(debug=True, host='0.0.0.0', port=5000)