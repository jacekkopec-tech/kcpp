#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    cout << fixed << setprecision(2);

    cout << "| " << left  << setw(15) << "Nazwa"
         << "| " << right << setw(7)  << "Cena"
         << " | " << setw(5) << "Ilosc" << " |" << endl;

    cout << "|" << string(16, '-')
         << "|" << string(9, '-')
         << "|" << string(7, '-') << "|" << endl;

    cout << "| " << left  << setw(15) << "Chleb"
         << "| " << right << setw(7)  << 4.99
         << "  | " << setw(4) << 5 << "  |" << endl;

    cout << "| " << left  << setw(15) << "Mleko"
         << "| " << right << setw(7)  << 3.20
         << "  | " << setw(4) << 10 << "  |" << endl;

    cout << "| " << left  << setw(15) << "Jajka (10 szt)"
         << "| " << right << setw(7)  << 8.50
         << "  | " << setw(4) << 3 << "  |" << endl;

    return 0;
}
