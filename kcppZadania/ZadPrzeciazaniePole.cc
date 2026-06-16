#include <iostream>

using namespace std;

double pole(double bok) {
    return bok * bok;
}

double pole(double bokA, double bokB) {
    return bokA * bokB;
}

double pole(double promien, bool czyKolo) {
    if (czyKolo) {
        return 3.141592653589793 * promien * promien;
    }
    return 0;
}

int main() {
    cout << "Pole kwadratu (5): " << pole(5.0) << endl;
    cout << "Pole prostokata (4x5): " << pole(4.0, 5.0) << endl;
    cout << "Pole kola (r=3): " << pole(3.0, true) << endl;

    return 0;
}