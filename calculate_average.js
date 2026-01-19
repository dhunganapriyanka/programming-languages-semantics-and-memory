function calculateAverage(numbers) {
    let total = 0;
    for (let n of numbers) {
        total += n;
    }
    return total / numbers.length;
}

let values = [10, 20, 30];
let average = calculateAverage(values);
console.log("Average in JavaScript:", average);
