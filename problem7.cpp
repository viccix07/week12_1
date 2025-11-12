#include <iostream>
using namespace std;
int findLargestElement(const int* arr, int size) {
    int maxVal = arr[0];
    for (int i = 0; i < size; i++ ) {
        if ( *arr > maxVal ) maxVal = *arr;
        arr++;
    }
    return maxVal;
}

int main() {
    int s;
    cout << "Enter the size of an array: ";
    cin >> s;
    int arr[s];
    for (int i = 0; i < s; i++) {
        cin >> arr[i];
    }
    cout << findLargestElement(arr, s);
    return 0;
}