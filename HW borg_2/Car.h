#ifndef CAR_H
#define CAR_H

#include <iostream>
using namespace std;

class Car {
private:
    char brand[50];
    char model[50];
    int year;
    double engineVolume;

public:
    Car();
    Car(const char* brand, const char* model, int year, double engineVolume);
    ~Car();

    void setBrand(const char* brand);
    void setModel(const char* model);
    void setYear(int year);
    void setEngineVolume(double engineVolume);

    const char* getBrand();
    const char* getModel();
    int getYear();
    double getEngineVolume();

    void input();
    void output();
};

#endif