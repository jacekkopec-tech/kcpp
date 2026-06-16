#include <iostream>
#include <iomanip>
using namespace std;

int main() {
    double x = 2.71828;
    double output  = 12.345;
    double output1 = 1.2345;
    double output2 = 1.2345;
    double T1 = 1.234;
    double T2 = 12.34567;
    double T3 = 12.345678;
    double average = 12.3456;
    double Tavg = 12.345678;

    cout << "==================================================" << endl;
    cout << fixed;
    cout << "Wynika naszego dzialania: " << setprecision(5) << x << " jest niepoprawny ale:" << endl;
    cout << "   output: " << setw(8) << setprecision(3) << output
         << "    T: " << setw(6) << setprecision(3) << T1 << endl;
    cout << "   output1: " << setw(7) << setprecision(4) << output1
         << "   T: " << setw(8) << setprecision(5) << T2 << endl;
    cout << "   output2: " << setw(7) << setprecision(4) << output2
         << "   T: " << setw(9) << setprecision(6) << T3 << endl;
    cout << "   ---------------------------------" << endl;
    cout << "   average: " << setw(7) << setprecision(4) << average
         << "   T: " << setw(9) << setprecision(6) << Tavg << endl;
    cout << "==================================================" << endl;

    return 0;
}
