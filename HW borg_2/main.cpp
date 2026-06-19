#include "Car.h"

int main() {
    Car car1;
    car1.input();
    car1.output();

    Car car2("BMW", "X5", 2022, 3.0);
    car2.output();

    car2.setBrand("Audi");
    car2.setModel("A6");

    cout << "\nAfter changes\n";
    car2.output();

    return 0;
}