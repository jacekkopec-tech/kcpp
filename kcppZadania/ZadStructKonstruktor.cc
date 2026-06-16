#include <iostream>
using namespace std;

struct Punkt3D {
    double x, y, z;

    Punkt3D() : x(0.0), y(0.0), z(0.0) {
        cout << "Konstruktor domyslny Punkt3D" << endl;
    }

    Punkt3D(double x, double y, double z) : x(x), y(y), z(z) {
        cout << "Konstruktor Punkt3D(" << x << "," << y << "," << z << ")" << endl;
    }

    ~Punkt3D() {
        cout << "Destruktor Punkt3D (" << x << "," << y << "," << z << ")" << endl;
    }

    void wyswietl() const {
        cout << "Punkt: (" << x << ", " << y << ", " << z << ")" << endl;
    }
};

struct Odcinek {
    Punkt3D start;
    Punkt3D koniec;

    Odcinek() : start(), koniec() {}

    Odcinek(double x1, double y1, double z1, double x2, double y2, double z2)
        : start(x1, y1, z1), koniec(x2, y2, z2) {}

    double dlugosc() const {
        double dx = koniec.x - start.x;
        double dy = koniec.y - start.y;
        double dz = koniec.z - start.z;
        return sqrt(dx*dx + dy*dy + dz*dz);
    }
};

int main() {
    Punkt3D p1;
    p1.wyswietl();

    Punkt3D p2(1.0, 2.0, 3.0);
    p2.wyswietl();

    Odcinek o(0, 0, 0, 3, 4, 0);
    cout << "Dlugosc odcinka: " << o.dlugosc() << endl;

    return 0;
}
