// Demonstrates heap allocation + ownership and borrowing
fn print_sum(values: &Vec<i32>) {
    let sum: i32 = values.iter().sum();
    println!("Sum (Rust): {}", sum);
}

fn main() {
    let data = Box::new(vec![1, 2, 3, 4, 5]); // Heap allocation
    print_sum(&data); // borrow the data
}
