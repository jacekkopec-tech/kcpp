#include <iostream>
#include <string>

using namespace std;

extern "C" void funkcjaA() {
    cout << "Wykonywanie: funkcjaA (extern C)" << endl;
}

extern "C" void funkcjaB() {
    cout << "Wykonywanie: funkcjaB (extern C)" << endl;
}

void funkcjaC() {
    cout << "Wykonywanie: funkcjaC" << endl;
}

void funkcjaD() {
    cout << "Wykonywanie: funkcjaD" << endl;
}

void funkcjaE() {
    cout << "Wykonywanie: funkcjaE" << endl;
}

int main(int argc, char* argv[]) {
    if (argc < 2) {
        cout << "Brak argumentow. Podaj nazwy funkcji (A, B, C, D, E) jako parametry." << endl;
        return 1;
    }

    for (int i = 1; i < argc; ++i) {
        string arg = argv[i];

        if (arg == "A") {
            funkcjaA();
        } else if (arg == "B") {
            funkcjaB();
        } else if (arg == "C") {
            funkcjaC();
        } else if (arg == "D") {
            funkcjaD();
        } else if (arg == "E") {
            funkcjaE();
        } else {
            cout << "Nieznany argument: " << arg << endl;
        }
    }

    return 0;
}