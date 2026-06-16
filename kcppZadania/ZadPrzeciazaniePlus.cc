#include <iostream>

using namespace std;

class Punkt {
private:
    int x;
    int y;

public:
    Punkt() : x(0), y(0) {}
    Punkt(int xVal, int yVal) : x(xVal), y(yVal) {}

    Punkt operator+(const Punkt& inny) const {
        return Punkt(this->x + inny.x, this->y + inny.y);
    }

    void wyswietl() const {
        cout << "Punkt(" << x << ", " << y << ")" << endl;
    }
};

int main() {
    Punkt p1(3, 4);
    Punkt p2(1, 2);
    Punkt p3 = p1 + p2;

    cout << "p1: "; p1.wyswietl();
    cout << "p2: "; p2.wyswietl();
    cout << "p3 (p1 + p2): "; p3.wyswietl();

    return 0;
}