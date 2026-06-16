#include <iostream>
#include <string>

using namespace std;

int dodaj(int a, int b) {
    return a + b;
}

double dodaj(double a, double b) {
    return a + b;
}

string dodaj(const string& a, const string& b) {
    return a + b;
}

int main() {
    cout << "Dodaj int: " << dodaj(5, 7) << endl;
    cout << "Dodaj double: " << dodaj(3.5, 2.5) << endl;
    cout << "Dodaj string: " << dodaj(string("Studiuje "), string("Informatyke")) << endl;

    return 0;
}