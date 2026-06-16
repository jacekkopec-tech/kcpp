#include <iostream>
using namespace std;

class A;

class B {
private:
    int tajnaB;
public:
    B() : tajnaB(200) {}

    void pokazTajnaA(A& a);
};

class A {
private:
    int tajnaA;
public:
    A() : tajnaA(100) {}

    friend class B;

    void pokazTajnaB(B& b) {
        // A nie jest zaprzyjazniona z B, wiec NIE MA dostepu do tajnaB
        // ponizszy kod sie nie skompiluje:
        // cout << b.tajnaB << endl;
        cout << "A nie ma dostepu do prywatnych skladnikow B" << endl;
        cout << "(friendship is not mutual)" << endl;
    }
};

void B::pokazTajnaA(A& a) {
    cout << "B ma dostep do prywatnego A::tajnaA = " << a.tajnaA << endl;
}

int main() {
    A objA;
    B objB;

    objB.pokazTajnaA(objA);
    objA.pokazTajnaB(objB);

    return 0;
}
