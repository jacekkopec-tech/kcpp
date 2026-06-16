#include <iostream>
#include <array>

using namespace std;

void modyfikujKopieStdArray(array<int, 5> t) {
    t[0] = 999;
    cout << "Wewnatrz funkcji (std::array): " << t[0] << endl;
}

struct TablicaWrapper {
    int t[5];
};

void modyfikujKopieStruct(TablicaWrapper wrapper) {
    wrapper.t[0] = 888;
    cout << "Wewnatrz funkcji (struct wrapper): " << wrapper.t[0] << endl;
}

int main() {
    array<int, 5> c_array = {1, 2, 3, 4, 5};
    modyfikujKopieStdArray(c_array);
    cout << "Po funkcji (std::array): " << c_array[0] << " (brak zmian)" << endl;

    TablicaWrapper s_array = {{1, 2, 3, 4, 5}};
    modyfikujKopieStruct(s_array);
    cout << "Po funkcji (struct wrapper): " << s_array.t[0] << " (brak zmian)" << endl;

    return 0;
}