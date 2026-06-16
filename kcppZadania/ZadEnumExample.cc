#include <iostream>
#include <string>

using namespace std;

enum class Months {
    January = 1,
    February,
    March,
    April,
    May,
    June,
    July,
    August,
    September,
    October,
    November,
    December
};

string monthToString(Months m) {
    switch (m) {
        case Months::January: return "Styczen";
        case Months::February: return "Luty";
        case Months::March: return "Marzec";
        case Months::April: return "Kwiecien";
        case Months::May: return "Maj";
        case Months::June: return "Czerwiec";
        case Months::July: return "Lipiec";
        case Months::August: return "Sierpien";
        case Months::September: return "Wrzesien";
        case Months::October: return "Pazdziernik";
        case Months::November: return "Listopad";
        case Months::December: return "Grudzien";
        default: return "Nieznany";
    }
}

int main() {
    Months currentMonth = Months::June;

    cout << "Numer miesiaca: " << static_cast<int>(currentMonth) << endl;
    cout << "Nazwa miesiaca: " << monthToString(currentMonth) << endl;

    if (currentMonth == Months::June) {
        cout << "Sesja w pelni albo zaraz wakacje." << endl;
    }

    return 0;
}