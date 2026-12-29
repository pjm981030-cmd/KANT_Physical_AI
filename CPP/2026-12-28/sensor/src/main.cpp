#include <iostream>
#include "Sensor.hpp"

void printName(const Sensor& s) {
    std::cout << "sensor: " << s.name() << "\n";
}

int main() {
    Sensor front("front", 1.0);

    std::cout << front.read(10.0) << "\n";
    std::cout << front.read(12.0) << "\n";
    std::cout << "average: " << front.average() << "\n";

    printName(front);
    return 0;
}
