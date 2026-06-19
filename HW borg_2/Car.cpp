#include "Car.h"
#include <cstring>

Car::Car() {
    strcpy_s(this->brand, 50, "Unknown");
    strcpy_s(this->model, 50, "Unknown");
    this->year = 0;
    this->engineVolume = 0.0;
}

Car::Car(const char* brand, const char* model, int year, double engineVolume) {
    strcpy_s(this->brand, 50, brand);
    strcpy_s(this->model, 50, model);
    this->year = year;
    this->engineVolume = engineVolume;
}

Car::~Car() {
    cout << "Deleting car: " << this->brand << " " << this->model << endl;
}

void Car::setBrand(const char* brand) {
    strcpy_s(this->brand, 50, brand);
}

void Car::setModel(const char* model) {
    strcpy_s(this->model, 50, model);
}

void Car::setYear(int year) {
    this->year = year;
}

void Car::setEngineVolume(double engineVolume) {
    this->engineVolume = engineVolume;
}

const char* Car::getBrand() {
    return this->brand;
}

const char* Car::getModel() {
    return this->model;
}

int Car::getYear() {
    return this->year;
}

double Car::getEngineVolume() {
    return this->engineVolume;
}

void Car::input() {
    cout << "Enter brand: ";
    cin >> this->brand;

    cout << "Enter model: ";
    cin >> this->model;

    cout << "Enter year: ";
    cin >> this->year;

    cout << "Enter engine volume: ";
    cin >> this->engineVolume;
}

void Car::output() {
    cout << "\nCar information\n";
    cout << "Brand: " << this->brand << endl;
    cout << "Model: " << this->model << endl;
    cout << "Year: " << this->year << endl;
    cout << "Engine volume: " << this->engineVolume << endl;
}