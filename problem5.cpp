#include <iostream>

using namespace std;

void reverseArray(int *arr, int size) {
    int* start = arr;
    int* end = arr + size-1;
    while (end > start) {
        int sum = *end;
        *end = *start;
        *start = sum;

        end--;
        start++;
    }
}

int main() {
    int s;
    cout << "Enter the size of an array";
    cin >> s;
    int arr[s];
    for (int i = 0; i < s; i++) {
        cin >> arr[i];
    }
    for (int i = 0; i < s; i++) {
        cout << arr[i] << " ";
    }
    cout << endl;
    reverseArray(arr, s);
    for (int i = 0; i < s; i++) {
        cout << arr[i] << " ";
    }
    return 0;
}