#include <iostream>
using namespace std;

void factorial(int n, int* fact) {
    *fact=1;
    for (int i=1; i<=n; i++) {
        *fact=*fact*i;
    }
    cout << *fact;
}

int main() {
    int n;
    cout << "Enter a number: ";
    cin >> n;
    int fact;
    factorial(n, &fact);
    return 0;
}