#include <iostream>
using namespace std;

int main() {
    float tab1[5], tab2[5], tab3[5];
    int n = 5;

    cout << "Podaj 5 liczb zmiennoprzecinkowych:" << endl;
    for (float* p = tab1; p < tab1 + n; p++) {
        cin >> *p;
    }

    float* p1 = tab1;
    float* p2 = tab2;
    while (p1 < tab1 + n) {
        *p2 = *p1 * 2;
        p1++;
        p2++;
    }

    p1 = tab1;
    p2 = tab2;
    float* p3 = tab3;
    while (p1 < tab1 + n) {
        *p3 = *p1 + *p2;
        p1++; p2++; p3++;
    }

    cout << "Tablica 1: ";
    for (float* p = tab1; p < tab1 + n; p++) cout << *p << " ";
    cout << endl;

    cout << "Tablica 2: ";
    for (float* p = tab2; p < tab2 + n; p++) cout << *p << " ";
    cout << endl;

    cout << "Tablica 3: ";
    for (float* p = tab3; p < tab3 + n; p++) cout << *p << " ";
    cout << endl;

    return 0;
}
