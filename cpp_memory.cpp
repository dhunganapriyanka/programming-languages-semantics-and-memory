// Demonstrates manual memory management

#include <iostream>
using namespace std;

int main() {
    int* data = new int[5]; // dynamic memory allocation

    for (int i = 0; i < 5; i++) {
        data[i] = i + 1;
    }

    cout << "Sum: " << (data[0] + data[1] + data[2] + data[3] + data[4]) << endl;
    delete[] data; // manual deallocation - avoids memory leak
    return 0;
}
