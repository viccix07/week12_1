#include <iostream>

using namespace std;

void swapNums(int* a, int* b) {
    int c = *a;
    *a = *b;
    *b = c;
}

int main() {
    int a;
    int b;
    cin>>a>>b;
    cout << a << " " << b << endl;
    swapNums(&a,&b);
    cout<<a<<" "<<b<<endl;
    return 0;
}