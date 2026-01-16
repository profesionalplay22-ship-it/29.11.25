#include "String.h"
#include "Array.h"
#include <iostream>

using namespace std;

int main() {
    String a = "Hello";
    String b = "World";
    String c = a + String(" ") + b;
    cout << c << endl;

    Array arr(3);
    cin >> arr;
    cout << arr;

    return 0;
}
