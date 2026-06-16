#include <iostream>
using namespace std;

int* maxElement(int* tab, int rozmiar) {
    int* max = tab;
    for (int* p = tab + 1; p < tab + rozmiar; p++) {
        if (*p > *max) {
            max = p;
        }
    }
    return max;
}

int main() {
    int tab[] = {3, 7, 1, 9, 4, 6};
    int n = 6;
    int* max = maxElement(tab, n);
    cout << "Najwiekszy element: " << *max << endl;
    return 0;
}
