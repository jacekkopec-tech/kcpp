#include <iostream>
#include <cstring>

using namespace std;

int main() {
    char str1[20] = "Programowanie";
    char str2[20] = "C++";
    char dest[40];

    cout << "Dlugosc str1 (strlen): " << strlen(str1) << endl;

    strcpy(dest, str1);
    cout << "Po strcpy (dest): " << dest << endl;

    strcat(dest, " ");
    strcat(dest, str2);
    cout << "Po strcat (dest): " << dest << endl;

    int cmpResult = strcmp(str1, str2);
    cout << "Wynik strcmp(str1, str2): " << cmpResult << endl;

    char *ptr = strchr(str1, 'm');
    if (ptr != nullptr) {
        cout << "Znaleziono 'm' (strchr): " << ptr << endl;
    }

    char *subPtr = strstr(dest, "C++");
    if (subPtr != nullptr) {
        cout << "Znaleziono podlancuch (strstr): " << subPtr << endl;
    }

    memset(str2, 'X', 2);
    str2[2] = '\0';
    cout << "Po memset (str2): " << str2 << endl;

    return 0;
}