#include <iostream>
using namespace std;

int main() {
    // Ask the user for three integer values
    int a, b, c;
    cout << "Enter the first integer: ";
    cin >> a;
    cout << "Enter the second integer: ";
    cin >> b;
    cout << "Enter the third integer: ";
    cin >> c;

    // Create integer pointers with dynamic memory
    int* p1 = new int;  // dynamically allocate memory
    int* p2 = new int;
    int* p3 = new int;

    // Store the values into dynamic memory locations
    *p1 = c;
    *p2 = b;
    *p3 = a;

    // Display contents of variables and pointers
    cout << "\n--- Results ---" << endl;
    cout << "Variable a: " << a << " | Pointer p1 points to: " << *p1 << endl;
    cout << "Variable b: " << b << " | Pointer p2 points to: " << *p2 << endl;
    cout << "Variable c: " << c << " | Pointer p3 points to: " << *p3 << endl;

    // Free allocated memory
    delete p1;
    delete p2;
    delete p3;

    // Optional: Avoid dangling pointers
    p1 = nullptr;
    p2 = nullptr;
    p3 = nullptr;

    return 0;
}
