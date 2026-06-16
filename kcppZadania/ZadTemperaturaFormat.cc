#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    cout << setw(9) << "Celsjusz" << "   " << "Fahrenheit" << endl;
    cout << setw(9) << "-------" << "    " << "---------" << endl;

    cout << fixed << setprecision(2);
    for (int c = -10; c <= 10; c += 5) {
        double f = c * 9.0 / 5.0 + 32.0;
        cout << setw(5) << c << setw(13) << f << endl;
    }

    return 0;
}
