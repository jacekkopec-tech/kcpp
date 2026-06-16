#include <iostream>
using namespace std;

void zamien(int* a, int* b) {
    int tmp = *a;
    *a = *b;
    *b = tmp;
}

int main() {
    int x = 5, y = 10;
    cout << "Przed zamiana: x = " << x << ", y = " << y << endl;
    zamien(&x, &y);
    cout << "Po zamianie: x = " << x << ", y = " << y << endl;
    return 0;
}
