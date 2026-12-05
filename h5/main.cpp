#include "ClassB.h"
#include "ClassA1.h"
#include "ClassA2.h"
#include <iostream>

int main() {
    // 1. Osoitin
    int a = 5;
    std::cout << "a:n arvo on: " << a << " ja osoite on: " << &a << std::endl;

    int *pointerA = &a;
    std::cout << "Pointterin osoittama osoite on: " << pointerA << std::endl;
    std::cout << "Pointterin osoittaman muistipaikan arvo on: " << *pointerA << std::endl;
    std::cout << std::endl;

    // 2. Referenssi
    int &refA = a;
    std::cout << "refA osoittaa osoitteeseen on: " << &refA << std::endl;
    std::cout << "refA:n osoittaman muistipaikan arvo on: " << refA << std::endl;
    std::cout << std::endl;

    int b = 6;
    // refA = b; // Ei vaihda osoitetta b:hen, vaan muuttaa a:n arvon
    pointerA = &b; // Vaihtaa pointerA:n osoittamaan b:n muistiosoitteeseen
    std::cout << "pointerA uuden vaihdon jälkeen - osoite: " << pointerA
              << ", arvo: " << *pointerA << std::endl;
    std::cout << "refA osoittaa yhä osoitteeseen: " << &refA
              << ", arvo: " << refA << std::endl;
    std::cout << std::endl;

    // 3. Olio argumenttina (kopio)
    ClassB objB;
    objB.setInfo("Olion B asettama info");

    ClassA1 objA1(objB);
    objA1.setBinfo("Olion objA1 asettama info");

    std::cout << "objB: " << objB.getInfo() << std::endl;
    std::cout << "objA1: " << objA1.getBinfo() << std::endl;
    std::cout << std::endl;

    // 4. Referenssi argumenttina
    ClassA2 objA2(objB);
    objA2.setBinfo("Olion Agr asettama info");

    std::cout << "objB: " << objB.getInfo() << std::endl;
    std::cout << "objA2: " << objA2.getBinfo() << std::endl;
    std::cout << std::endl;

    return 0;
}