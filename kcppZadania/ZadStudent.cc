#include <iostream>
#include <vector>
#include <algorithm>
#include <string>
using namespace std;

struct Student {
    string imie;
    string nazwisko;
    int indeks;
};

void dodaj(vector<Student>& lista) {
    Student s;
    cout << "Imie: ";      cin >> s.imie;
    cout << "Nazwisko: ";  cin >> s.nazwisko;
    cout << "Indeks: ";    cin >> s.indeks;

    for (auto& st : lista) {
        if (st.indeks == s.indeks) {
            cout << "Indeks juz istnieje!" << endl;
            return;
        }
    }
    if (s.imie.empty() || s.nazwisko.empty()) {
        cout << "Imie i nazwisko nie moga byc puste!" << endl;
        return;
    }
    lista.push_back(s);
    cout << "Dodano studenta." << endl;
}

void usun(vector<Student>& lista) {
    int idx;
    cout << "Podaj indeks studenta do usuniecia: ";
    cin >> idx;
    for (auto it = lista.begin(); it != lista.end(); ++it) {
        if (it->indeks == idx) {
            lista.erase(it);
            cout << "Usunieto." << endl;
            return;
        }
    }
    cout << "Nie znaleziono." << endl;
}

void wyswietl(const vector<Student>& lista) {
    if (lista.empty()) { cout << "Lista pusta." << endl; return; }
    for (const auto& s : lista)
        cout << s.indeks << " | " << s.imie << " " << s.nazwisko << endl;
}

void sortuj(vector<Student>& lista) {
    sort(lista.begin(), lista.end(), [](const Student& a, const Student& b) {
        return a.nazwisko < b.nazwisko;
    });
    cout << "Posortowano." << endl;
}

void sprawdz(const vector<Student>& lista) {
    string imie;
    cout << "Podaj imie do sprawdzenia: ";
    cin >> imie;
    for (const auto& s : lista) {
        if (s.imie == imie) {
            cout << "Znaleziono: " << s.imie << " " << s.nazwisko << ", indeks: " << s.indeks << endl;
            return;
        }
    }
    cout << "Nie znaleziono." << endl;
}

int main() {
    vector<Student> lista;
    int wybor;

    while (true) {
        cout << "\n1-Dodaj  2-Usun  3-Wyswietl  4-Sortuj  5-Sprawdz  0-Wyjdz: ";
        cin >> wybor;
        switch (wybor) {
            case 1: dodaj(lista);    break;
            case 2: usun(lista);     break;
            case 3: wyswietl(lista); break;
            case 4: sortuj(lista);   break;
            case 5: sprawdz(lista);  break;
            case 0: return 0;
            default: cout << "Nieznana opcja" << endl;
        }
    }
}
