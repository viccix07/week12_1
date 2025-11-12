#include <iostream>

using namespace std;

int cstrLength(char* c) {
    string s;
    cout << "Enter a string: ";
    cin >> s;
    c=&s;
    int sum =0;
    for (int i=0; i<s.length(); i++) {
        sum++;
    }
    return sum;

}

int main() {
    char *s;
    cout << cstrLength(s);
    return 0;
}