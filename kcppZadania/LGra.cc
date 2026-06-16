#include <iostream>
#include <cstdlib>
#include <ctime>
using namespace std;

int main() {
    srand(time(0));

    int poziom;
    cout << "Poziom trudnosci (1 - latwy 1-50, 2 - trudny 1-200): ";
    cin >> poziom;

    int zakres = (poziom == 2) ? 200 : 50;
    int sekret = rand() % zakres + 1;
    int proba, liczbaProb = 0;
    const int MAX_PROB = 10;

    cout << "Zgadnij liczbe od 1 do " << zakres << " (max " << MAX_PROB << " prob):" << endl;

    while (liczbaProb < MAX_PROB) {
        cout << "Proba " << liczbaProb + 1 << ": ";
        cin >> proba;
        liczbaProb++;

        if (proba == sekret) {
            cout << "Brawo! Zgadles w " << liczbaProb << " probach!" << endl;
            return 0;
        } else if (proba < sekret) {
            cout << "Za malo!" << endl;
        } else {
            cout << "Za duzo!" << endl;
        }
    }

    cout << "Nie zgadles. Prawidlowa liczba to: " << sekret << endl;
    return 0;
}
