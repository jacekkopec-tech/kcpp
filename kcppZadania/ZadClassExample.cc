#include <iostream>
#include <string>

using namespace std;

class Student {
private:
    string name;
    int albumNumber;
    double grade;

public:
    Student() {
        name = "Nieznany";
        albumNumber = 0;
        grade = 2.0;
    }

    Student(string n, int album, double g) {
        name = n;
        albumNumber = album;
        grade = g;
    }

    ~Student() {}

    void setName(string n) {
        name = n;
    }

    void setAlbumNumber(int album) {
        albumNumber = album;
    }

    void setGrade(double g) {
        grade = g;
    }

    string getName() {
        return name;
    }

    int getAlbumNumber() {
        return albumNumber;
    }

    double getGrade() {
        return grade;
    }

    void printInfo() {
        cout << "Student: " << name << ", Nr indeksu: " << albumNumber << ", Ocena: " << grade << endl;
    }
};

int main() {
    Student *s1 = new Student("Jan Kowalski", 123456, 4.5);
    s1->printInfo();

    s1->setGrade(5.0);
    cout << "Zmieniona ocena dla " << s1->getName() << ": " << s1->getGrade() << endl;

    delete s1;

    Student *s2 = new Student();
    s2->setName("Anna Nowak");
    s2->setAlbumNumber(654321);
    s2->setGrade(4.0);
    s2->printInfo();

    delete s2;

    return 0;
}