#include <iostream>
using namespace std;

int main() {
    srand (time(NULL));
    int arr[10];
    for (int i=0; i<10; i++) {
        arr[i] = rand();
    }
    int *pointer = arr;
    for (int i=0; i<10; i++) {
        cout << "Value: "<<*pointer << " Address: " << pointer << endl;
        pointer++;
    }
    return 0;
}