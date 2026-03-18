#include <iostream>
#include "list.h"

using namespace std;

int main() {
    Elem* first = nullptr;
    Elem* last = nullptr;
    int n;
    Info val;

    cout << "Enter number of elements: ";
    cin >> n;

    for (int i = 0; i < n; i++) {
        cout << "Enter element #" << i + 1 << ": ";
        cin >> val;
        enqueue(first, last, val);
    }

    if (isSorted(first)) {
        cout << "Result: The list is sorted non-decreasingly." << endl;
    }
    else {
        cout << "Result: The list is NOT sorted non-decreasingly." << endl;
    }

    clear(first);

    return 0;
}