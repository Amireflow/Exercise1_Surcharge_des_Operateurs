#include "Point.hpp"

Point::Point() : x(0), y(0) {}   // initialisation par défaut a (0,0)

Point::Point(double x, double y) : x(x), y(y) {}   // initialisation avec parametres

double Point::getX() const {
    return x;   // retourne la coordonnee x
}

double Point::getY() const {
    return y;   // retourne la coordonnee y
}

Point Point::operator+(const Point& p) const {
    return Point(x + p.x, y + p.y);   // addition coordonnee par coordonnee
}

Point Point::operator-(const Point& p) const {
    return Point(x - p.x, y - p.y);   // soustraction coordonnee par coordonnee
}

bool Point::operator==(const Point& p) const {
    return x == p.x && y == p.y;      // comparaison directe des coordonnees
}

bool Point::operator!=(const Point& p) const {
    return !(*this == p);             // inverse de ==
}

Point& Point::operator+=(const Point& p) {
    x += p.x;                         // ajoute x
    y += p.y;                         // ajoute y
    return *this;                     // retourne l’objet courant
}

Point& Point::operator-=(const Point& p) {
    x -= p.x;                         // soustrait x
    y -= p.y;                         // soustrait y
    return *this;                     // retourne l’objet courant
}

Point& Point::operator=(const Point& p) {
    if (this != &p) {                 // verifie l’auto-affectation
        x = p.x;                      // copie x
        y = p.y;                      // copie y
    }
    return *this;                     // retourne l’objet courant
}

std::ostream& operator<<(std::ostream& os, const Point& p) {
    os << "(" << p.x << ", " << p.y << ")";   // affiche le point
    return os;                                // permet l’enchaînement <<
}

std::istream& operator>>(std::istream& is, Point& p) {
    is >> p.x >> p.y;                 // lit x et y
    return is;                        // permet l’enchaînement >>
}
