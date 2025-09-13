document.getElementById('coin').addEventListener('click', flip);

function flip() {
    const coin = document.getElementById('coin');
    const resultText = document.getElementById('resultText');
    coin.style.pointerEvents = 'none';

    
    coin.classList.remove('flip');
    void coin.offsetWidth;

    coin.classList.add('flip');
    resultText.textContent = 'Flipping...';

    setTimeout(() => {
        const result = Math.random() < 0.5 ? 'HEADS' : 'TAILS';
        coin.textContent = result;
        resultText.textContent = `It's ${result}! 🎉`;
        coin.classList.remove('flip');
        coin.style.pointerEvents = 'auto';
    }, 1000);
}
