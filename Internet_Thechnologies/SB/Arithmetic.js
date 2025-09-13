function computeAPSeries(a, d, n) {
    if (n <= 0) {
        console.log("The number of terms must be greater than 0.");
        return;
    }

    let series = [];
    let sum = 0;

    for (let i = 0; i < n; i++) {
        let term = a + i * d;
        series.push(term);
        sum += term;
    }

    console.log("AP Series:", series.join(", "));
    console.log("Sum of the series:", sum);

    return { series, sum };
}

const firstTerm = parseFloat(prompt("Enter the first term (a) of the AP series:"));
const commonDifference = parseFloat(prompt("Enter the common difference (d) of the AP series:"));
const numberOfTerms = parseInt(prompt("Enter the number of terms (n):"), 10);

computeAPSeries(firstTerm, commonDifference, numberOfTerms);
