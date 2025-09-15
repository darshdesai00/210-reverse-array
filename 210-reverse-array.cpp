#include <iostream>
#include <string>
using namespace std;

const int SIZE = 5;  // array size constant

// Function prototypes
string* reverseArray(string *arr, int size);
void displayArray(string *arr, int size);

int main() {
    cout << "Starting program..." << endl;

    // Step 1: dynamically allocate memory
    string *names = new string[SIZE];

    // Step 2: ask user for names
    cout << "Please enter " << SIZE << " names:" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << "Name #" << (i + 1) << ": ";
        cin >> *(names + i);   // pointer notation
    }

    // Step 3: show original array
    cout << "Original array: ";
    displayArray(names, SIZE);

    // Step 4: reverse the array
    reverseArray(names, SIZE);

    // Step 5: show reversed array
    cout << "Reversed array: ";
    displayArray(names, SIZE);

    // Step 6: free memory
    delete[] names;

    return 0;
}

// Reverse function
string* reverseArray(string *arr, int size) {
    for (int i = 0; i < size / 2; i++) {
        string temp = *(arr + i);
        *(arr + i) = *(arr + (size - 1 - i));
        *(arr + (size - 1 - i)) = temp;
    }
    return arr;
}

// Display function
void displayArray(string *arr, int size) {
    for (int i = 0; i < size; i++) {
        cout << *(arr + i) << " ";
    }
    cout << endl;
}

