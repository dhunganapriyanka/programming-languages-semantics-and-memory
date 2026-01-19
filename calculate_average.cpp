#include <iostream>
using namespace std;

double calculateAverage(int numbers[], int size) {
    int total = 0;
    for (int i = 0; i < size; i++) {
        total += numbers[i];
    }
    return (double) total / size;
}

int main() {
    int values[] = {10, 20, 30};
    int size = sizeof(values) / sizeof(values[0]);
    double average = calculateAverage(values, size);
    cout << "Average in C++: " << average << endl;
    return 0;
}
