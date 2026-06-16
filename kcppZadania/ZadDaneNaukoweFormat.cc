#include <iostream>
#include <iomanip>
#include <cmath>
using namespace std;

int main() {
    double pi     = acos(-1.0);
    double e      = exp(1.0);
    double zloty  = (1.0 + sqrt(5.0)) / 2.0;

    cout << left << setw(15) << "Stala"
         << setw(20) << "Wartosc (domyslnie)"
         << setw(20) << "Notacja stala"
         << setw(20) << "Notacja naukowa" << endl;

    cout << setw(15) << "--------"
         << setw(20) << "-----------------"
         << setw(20) << "-------------"
         << setw(20) << "--------------" << endl;

    auto wiersz = [&](const string& nazwa, double val) {
        cout << left << setw(15) << nazwa;
        cout << setw(20) << val;
        cout << fixed << setprecision(6) << setw(20) << val;
        cout << scientific << setprecision(6) << setw(20) << val;
        cout << defaultfloat << endl;
    };

    wiersz("Pi",            pi);
    wiersz("e",             e);
    wiersz("Zloty podzial", zloty);

    return 0;
}
