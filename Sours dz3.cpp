#include <iostream>

using namespace std;

int main() {
    const int SIZE = 10;

    int arr[SIZE] = {14, 89, 2, 21, 6, 44, 52, 46, 50, 67};

    cout << "Массив до сортировки: ";
    for (int i = 0; i < SIZE; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;

    for (int i = 0; i < SIZE - 1; ++i) {
        bool swapped = false;

        for (int j = 0; j < SIZE - i - 1; ++j) {
            if (arr[j] > arr[j + 1]) {
                int temp = arr[j];
                arr[j] = arr[j + 1];
                arr[j + 1] = temp;
                swapped = true;
            }
        }

        if (!swapped) {
            break;
        }
    }

    cout << "Массив после сортировки: ";
    for (int i = 0; i < SIZE; ++i) {
        cout << arr[i] << " ";
    }
    cout << endl;

    return 0;
}