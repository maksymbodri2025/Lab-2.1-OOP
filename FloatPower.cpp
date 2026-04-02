#include "FloatPower.h"
#include <cmath>
#include <sstream>
#include <stdexcept>

FloatPower::FloatPower() : first(1.0), second(0.0) {}

FloatPower::FloatPower(double f, double s) {
    if (f == 0.0) {
        throw std::invalid_argument("Помилка: поле first не може бути нульовим.");
    }
    first = f;
    second = s;
}

FloatPower::FloatPower(const FloatPower& other) : first(other.first), second(other.second) {}

FloatPower& FloatPower::operator=(const FloatPower& other) {
    if (this != &other) {
        first = other.first;
        second = other.second;
    }
    return *this;
}

FloatPower::operator std::string() const {
    std::stringstream ss;
    ss << first << "^" << second;
    return ss.str();
}

FloatPower& FloatPower::operator++() {
    ++first;
    if (first == 0.0) ++first;
    return *this;
}

FloatPower FloatPower::operator++(int) {
    FloatPower temp(*this);
    second++;
    return temp;
}

FloatPower& FloatPower::operator--() {
    --first;
    if (first == 0.0) --first;
    return *this;
}

FloatPower FloatPower::operator--(int) {
    FloatPower temp(*this);
    second--;
    return temp;
}

double FloatPower::power() const {
    return std::pow(first, second);
}

std::istream& operator>>(std::istream& in, FloatPower& obj) {
    double f, s;
    std::cout << "Введіть first (не нуль): ";
    in >> f;
    if (f == 0.0) {
        std::cerr << "Помилка: first не може бути нулем. Встановлено значення (1.0)." << std::endl;
        obj.first = 1.0;
    }
    else {
        obj.first = f;
    }

    std::cout << "Введіть second: ";
    in >> s;
    obj.second = s;

    return in;
}

std::ostream& operator<<(std::ostream& out, const FloatPower& obj) {
    out << "FloatPower(first = " << obj.first << ", second = " << obj.second << ")";
    return out;
}