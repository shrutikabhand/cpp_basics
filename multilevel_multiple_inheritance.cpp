// Program: Multilevel and Multiple Inheritance
// Description:
// Demonstrates multilevel and multiple inheritance in C++.
// Animal -> Mammal -> Dog demonstrates multilevel inheritance.
// Teacher and Researcher -> Professor demonstrates multiple inheritance.
// Shows inheritance, data sharing and member functions.


#include <iostream>
#include <string>
using namespace std;

class Animal {
protected:
    string name;
    int age;

public:
    Animal(string n, int a) {
        name = n;
        age = a;
    }

    void displayAnimal() {
        cout << "Name: " << name << endl;
        cout << "Age: " << age << endl;
    }
};

class Mammal : public Animal {
protected:
    string feedingType;

public:
    Mammal(string n, int a, string f)
        : Animal(n, a) {
        feedingType = f;
    }

    void showFeeding() {
        cout << "Feeding Type: " << feedingType << endl;
    }
};

// Multilevel inheritance
class Dog : public Mammal {
private:
    string breed;

public:
    Dog(string n, int a, string f, string b)
        : Mammal(n, a, f) {
        breed = b;
    }

    void displayDog() {
        cout << "\n----- Dog Details -----\n";
        displayAnimal();
        showFeeding();
        cout << "Breed: " << breed << endl;
    }
};

class Teacher {
protected:
    string subject;

public:
    Teacher(string s) {
        subject = s;
    }

    void showSubject() {
        cout << "Subject: " << subject << endl;
    }
};

class Researcher {
protected:
    string researchArea;

public:
    Researcher(string r) {
        researchArea = r;
    }

    void showResearch() {
        cout << "Research Area: " << researchArea << endl;
    }
};

// Multiple inheritance
class Professor : public Teacher, public Researcher {
private:
    string name;

public:
    Professor(string n, string s, string r)
        : Teacher(s), Researcher(r) {
        name = n;
    }

    void displayProfessor() {
        cout << "\n----- Professor Details -----\n";
        cout << "Name: " << name << endl;
        showSubject();
        showResearch();
    }
};

int main() {
    Dog d("Bruno", 3, "Milk-based", "Labrador");
    d.displayDog();

    Professor p("Dr. Sharma", "Computer Science",
                 "Artificial Intelligence");

    p.displayProfessor();

    return 0;
}