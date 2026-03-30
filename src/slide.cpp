#include <iostream>
#include <string>
#include <vector>
using namespace std;

void arrayShift(int arr[], int size, int shift) {
    if ((size <= 0) || (shift == size)) {
        return;
    }
   int temp;

    if (shift > size) {
    shift = shift%size;
    }

        for (int i = 0; i < shift; i++) {
            temp = arr[0];
            for (int j = 0; j < size-1; j++) {
                arr[j] = arr[j+1];
            }
            arr[size-1] = temp;
        }

}

void printArr(int arr[], int size) {
    for (int i = 0; i < size; i++) {
        if (i == 0) {
            cout << "[";
        }
        if (i != size - 1) {
            cout << arr[i] << ", ";
        }
        else {
            cout << arr[i] << "]" << endl;
        }
    }
}