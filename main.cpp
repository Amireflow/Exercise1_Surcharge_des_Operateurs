#include <iostream>
#include "Point.hpp"

int main() {

    Point p1(2, 3);    // creation du premier point
    Point p2(4, 5);    // creation du second point

    Point p3;          // point vide
    std::cout << "Entrez un point (x y) : ";
    std::cin >> p3;    // lecture du point

    std::cout << "p1 = " << p1 << std::endl;  // affichage p1
    std::cout << "p2 = " << p2 << std::endl;  // affichage p2
    std::cout << "p3 = " << p3 << std::endl;  // affichage p3

    Point somme = p1 + p2;   // addition
    Point diff  = p1 - p2;   // soustraction

    std::cout << "p1 + p2 = " << somme << std::endl;
    std::cout << "p1 - p2 = " << diff << std::endl;

    std::cout << "(p1 == p2) = " << (p1 == p2) << std::endl;
    std::cout << "(p1 != p2) = " << (p1 != p2) << std::endl;

    Point p4;          // nouveau point
    p4 = p1;           // affectation
    std::cout << "p4 = " << p4 << std::endl;

    p4 += p2;          // addition avec affectation
    std::cout << "p4 += p2 -> " << p4 << std::endl;

    p4 -= p1;          // soustraction avec affectation
    std::cout << "p4 -= p1 -> " << p4 << std::endl;

    return 0;          // fin du programme
}
