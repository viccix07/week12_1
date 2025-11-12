#include <iostream>

using namespace std;

int sumArray (int* arr, int size) {
    int sum = 0;
    for (int i = 0; i < size; i++) {
        sum += arr[i];
    }
    return sum;
}

int main() {
    int s;
    cout << "Enter the size of an array";
    cin >> s;
    int arr[s];
    for (int i = 0; i < s; i++) {
        cin >> arr[i];
    }
    cout << sumArray(arr, s);
    return 0;


}