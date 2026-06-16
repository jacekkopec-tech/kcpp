#include <iostream>
using namespace std;

void petlaWhile() {
    cout << "--- while (i++) ---" << endl;
    int i = 0;
    while (i < 10) {
        if (i == 3) { i++; continue; }
        if (i == 7) break;
        cout << i << " ";
        i++;
    }
    cout << endl;

    cout << "--- while (++i) ---" << endl;
    i = 0;
    while (i < 10) {
        if (++i == 3) continue;
        if (i == 7) break;
        cout << i << " ";
    }
    cout << endl;
}

void petlaDoWhile() {
    cout << "--- do-while (i++) ---" << endl;
    int i = 0;
    do {
        if (i == 4) { i++; continue; }
        cout << i << " ";
        i++;
    } while (i < 8);
    cout << endl;

    cout << "--- do-while (++i) ---" << endl;
    i = 0;
    do {
        if (i == 4) { ++i; continue; }
        cout << i << " ";
    } while (++i < 8);
    cout << endl;
}

void petlaFor() {
    cout << "--- for ---" << endl;
    for (int i = 0; i < 10; i++) {
        if (i == 2) continue;
        if (i == 8) break;
        cout << i << " ";
    }
    cout << endl;
}

int main() {
    petlaWhile();
    petlaDoWhile();
    petlaFor();
    return 0;
}
