#include <iostream>
#include <string>
struct Car {
std::string brand;
std::string model;
int year;
int horsepower;
void printInfo() {
std::cout <<"Марка:" << brand << std::endl;
std::cout << "Модель:" << model << std::endl;
std::cout << "Год выпуска:" << year <<std::endl;
std::cout << "Мощность:" << horsepower << "л.с" << std::endl;
}
};
double powerToKW (int hp) {
return hp * 0.735;
}
int main() {
Car myCar = {"Toyota", "Camry", 2020,200};
myCar.printInfo();
double kw = powerToKW(myCar.horsepower);
std::cout << "Мощность в кВт: " << kw << std::endl;
return 0;
}

