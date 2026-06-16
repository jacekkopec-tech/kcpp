#include <iostream>
#include <string>

using namespace std;

int main() {
    string str1 = "Informatyka";
    string str2 = "Studia";

    cout << "str1: " << str1 << ", str2: " << str2 << endl;

    if (!str1.empty()) {
        cout << "str1 nie jest pusty." << endl;
    }

    cout << "size(): " << str1.size() << ", length(): " << str1.length() << endl;

    try {
        cout << "Znak na indeksie 4 (at): " << str1.at(4) << endl;
    } catch (const out_of_range& e) {
        cout << "Wyjatek: Wyjscie poza zakres!" << endl;
    }

    str1.append(" stosowana");
    cout << "Po append: " << str1 << endl;

    size_t found = str1.find("tyka");
    if (found != string::npos) {
        cout << "Znaleziono 'tyka' na indeksie: " << found << endl;
    }

    string sub = str1.substr(0, 4);
    cout << "Podciag substr(0, 4): " << sub << endl;

    str1.erase(11, 10);
    cout << "Po erase (usuniecie ' stosowana'): " << str1 << endl;

    str1.swap(str2);
    cout << "Po swap -> str1: " << str1 << ", str2: " << str2 << endl;

    str2.clear();
    if (str2.empty()) {
        cout << "str2 zostal wyczyszczony (clear)." << endl;
    }

    return 0;
}