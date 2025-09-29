#include <iostream>
#include <string>
using namespace std;

const int SIZE = 5;  // size of the array

// function prototypes
string* reverseArray(string *arr, int size);
void displayArray(string *arr, int size);

int main() {
    cout << "Starting program..." << endl;

    // allocate memory for names
    string *names = new string[SIZE];

    // get input from user
    cout << "Please enter " << SIZE << " names:" << endl;
    for (int i = 0; i < SIZE; i++) {
        cout << "Name #" << (i + 1) << ": ";
        cin >> *(names + i);   // same as names[i]
    }

    // show original array
    cout << "Original array: ";
    displayArray(names, SIZE);

    // reverse array
    reverseArray(names, SIZE);

    // show reversed array
    cout << "Reversed array: ";
    displayArray(names, SIZE);

    // free memory
    delete[] names;

    return 0;
}

// reverse the array in-place
string* reverseArray(string *arr, int size) {
    for (int i = 0; i < size / 2; i++) {
        string temp = *(arr + i);
        *(arr + i) = *(arr + (size - 1 - i));
        *(arr + (size - 1 - i)) = temp;
    }
    return arr;
}

// display array elements
void displayArray(string *arr, int size) {
    for (int i = 0; i < size; i++) {
        cout << *(arr + i) << " ";
    }
    cout << endl;
}

