#ifndef POINT_HPP
#define POINT_HPP

#include <iostream>

class Point {
private:
    double x;         // coordonnee x
    double y;         // coordonnee y

public:
    Point();                          // constructeur par defaut
    Point(double x, double y);        // constructeur parametre

    double getX() const;              // accesseur x
    double getY() const;              // accesseur y

    Point operator+(const Point& p) const;   // addition de deux points
    Point operator-(const Point& p) const;   // soustraction de deux points

    bool operator==(const Point& p) const;   // comparaison ==
    bool operator!=(const Point& p) const;   // comparaison !=

    Point& operator+=(const Point& p);        // addition avec affectation
    Point& operator-=(const Point& p);        // soustraction avec affectation

    Point& operator=(const Point& p);         // opérateur d’affectation

    friend std::ostream& operator<<(std::ostream& os, const Point& p); // affichage
    friend std::istream& operator>>(std::istream& is, Point& p);       // lecture
};

#endif