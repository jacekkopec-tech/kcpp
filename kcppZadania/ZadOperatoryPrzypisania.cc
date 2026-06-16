#include <iostream>
using namespace std;

void OperatoryArytmetyczne() {
    int a = 10, b = 3;
    cout << "--- Operatory arytmetyczne ---" << endl;
    cout << "a = " << a << ", b = " << b << endl;
    cout << "a + b = " << a + b << endl;
    cout << "a - b = " << a - b << endl;
    cout << "a * b = " << a * b << endl;
    cout << "a / b = " << a / b << endl;
    cout << "a % b = " << a % b << endl;
    cout << "a++ = " << a++ << " (po: a=" << a << ")" << endl;
    cout << "++a = " << ++a << endl;
    cout << "a-- = " << a-- << " (po: a=" << a << ")" << endl;
    cout << "--a = " << --a << endl;
}

void OperatoryPrzypisania() {
    int x = 10;
    cout << "\n--- Operatory przypisania ---" << endl;
    cout << "x = " << x << endl;
    x += 5;  cout << "x += 5  => x = " << x << endl;
    x -= 3;  cout << "x -= 3  => x = " << x << endl;
    x *= 2;  cout << "x *= 2  => x = " << x << endl;
    x /= 4;  cout << "x /= 4  => x = " << x << endl;
    x %= 3;  cout << "x %= 3  => x = " << x << endl;
    x = 12;
    x &= 10; cout << "x=12, x &= 10 => x = " << x << endl;
    x = 12;
    x |= 3;  cout << "x=12, x |= 3  => x = " << x << endl;
    x = 12;
    x ^= 5;  cout << "x=12, x ^= 5  => x = " << x << endl;
    x = 4;
    x <<= 2; cout << "x=4, x <<= 2  => x = " << x << endl;
    x >>= 1; cout << "x >>= 1       => x = " << x << endl;
}

int main() {
    OperatoryArytmetyczne();
    OperatoryPrzypisania();
    return 0;
}
