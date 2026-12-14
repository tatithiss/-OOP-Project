#include <iostream>
#include <string>

using namespace std;

// 1. Base (Parent) Class: Represents a general person
class Person {
protected:
    string name;
    int age;
    int id;

public:
    // Constructor to initialize basic data
    Person(string n, int a, int i) {
        name = n;
        age = a;
        id = i;
    }

    // Virtual function for Polymorphism
    virtual void showProfile() {
        cout << "ID: " << id << " | Name: " << name << " | Age: " << age << endl;
    }

    // Virtual Destructor to properly clean up memory
    virtual ~Person() {} 
};

// 2. First Derived (Child) Class: Doctor (inherits from Person)
class Doctor : public Person {
private:
    string specialization;
    double salary;

public:
    Doctor(string n, int a, int i, string spec, double sal) : Person(n, a, i) {
        specialization = spec;
        salary = sal;
    }

    // Function Overloading
    void setSalary(double sal) { salary = sal; }
    void setSalary(double sal, double bonus) { salary = sal + bonus; }

    // Overriding showProfile() for Polymorphism to display doctor details
    void showProfile() override {
        cout << "[Doctor Profile]" << endl;
        cout << "ID: " << id << " | Name: " << name << " | Age: " << age << endl;
        cout << "Specialization: " << specialization << " | Salary: $" << salary << "\n-----------------------------" << endl;
    }
};

// 3. Second Derived (Child) Class: Patient (inherits from Person)
class Patient : public Person {
private:
    string disease;
    int roomNumber;

public:
    Patient(string n, int a, int i, string dis, int room) : Person(n, a, i) {
        disease = dis;
        roomNumber = room;
    }

    // Overriding showProfile() for Polymorphism to display patient details
    void showProfile() override {
        cout << "[Patient Profile]" << endl;
        cout << "ID: " << id << " | Name: " << name << " | Age: " << age << endl;
        cout << "Disease: " << disease << " | Room Number: " << roomNumber << "\n-----------------------------" << endl;
    }
};

// Main function to run the program
int main() {
    cout << "=== Smart Hospital Management System ===" << endl << endl;

    Doctor* d = new Doctor("Dr. Ahmed", 38, 101, "Cardiologist", 4000.0);
    d->setSalary(4500.0);         // one value
    d->setSalary(4500.0, 500.0);  // salary + bonus

    // Using base class pointers to apply Polymorphism
    Person* p1 = d;
    Person* p2 = new Patient("Ali Ibrahim", 24, 202, "General Checkup", 304);

    // Calling the display function
    p1->showProfile();
    p2->showProfile();

    // Freeing allocated memory
    delete p1;
    delete p2;

    return 0;
}
