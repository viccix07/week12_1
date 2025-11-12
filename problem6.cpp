#include <iostream>
using namespace std;

void findMinMax(const int* arr, int size, int& minVal, int& maxVal) {
    minVal = arr[0];
    maxVal = arr[0];
    for (int i = 0; i < size; i++ ) {
        if ( *arr < minVal ) minVal = *arr;
        if ( *arr > maxVal ) maxVal = *arr;
        arr++;
    }
    cout << "Min: " << minVal << "\n" << "Max: " << maxVal << endl;
}

int main() {
    int s, min, max;
    cout << "Enter the size of an array";
    cin >> s;
    int arr[s];
    for (int i = 0; i < s; i++) {
        cin >> arr[i];
    }
    findMinMax(arr, s, min, max);
    return 0;
}