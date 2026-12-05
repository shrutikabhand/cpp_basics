// Program: Runtime Polymorphism Using Virtual Functions
// Description:
// Demonstrates runtime polymorphism and function overriding.
// Creates Vehicle as a base class and Car, Truck and Motorbike
// as derived classes.
// Uses base class pointers to invoke overridden functions.


#include <iostream>
using namespace std;

class Vehicle {
public:
    virtual void start() const {
        cout << "Vehicle is starting\n";
    }

    virtual void fuelType() const {
        cout << "Fuel type not specified\n";
    }

    virtual void display() const {
        cout << "General Vehicle\n";
    }

    virtual ~Vehicle() {}
};

class Car : public Vehicle {
public:
    void start() const override {
        cout << "Car is starting\n";
    }

    void fuelType() const override {
        cout << "Fuel: Petrol\n";
    }

    void display() const override {
        cout << "Vehicle: Car\n";
    }
};

class Truck : public Vehicle {
public:
    void start() const override {
        cout << "Truck is starting\n";
    }

    void fuelType() const override {
        cout << "Fuel: Diesel\n";
    }

    void display() const override {
        cout << "Vehicle: Truck\n";
    }
};

class Motorbike : public Vehicle {
public:
    void start() const override {
        cout << "Motorbike is starting\n";
    }

    void fuelType() const override {
        cout << "Fuel: Petrol\n";
    }

    void display() const override {
        cout << "Vehicle: Motorbike\n";
    }
};

int main() {
    Car car;
    Truck truck;
    Motorbike bike;

    Vehicle *vehicles[3] = {
        &car, &truck, &bike
    };

    for (int i = 0; i < 3; i++) {
        cout << "\n---------------------\n";

        vehicles[i]->display();
        vehicles[i]->start();
        vehicles[i]->fuelType();
    }

    return 0;
}