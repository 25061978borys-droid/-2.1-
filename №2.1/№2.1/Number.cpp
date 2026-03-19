#include "Number.h"

Number::Number() : first(0), second(0) {}

Number::Number(double f, double s) {
    if (!Init(f, s)) {
        first = 0;
        second = 0;
    }
}

Number::Number(const Number& other) {
    first = other.first;
    second = other.second;
}

void Number::setSecond(double s) {
    if (s >= 0) second = s;
    else {
        cout << "Error: second must be positive!" << endl;
        second = 0;
    }
}

bool Number::Init(double f, double s) {
    first = f;
    if (s >= 0) {
        second = s;
        return true;
    }
    return false;
}

Number& Number::operator=(const Number& other) {
    if (this != &other) {
        first = other.first;
        second = other.second;
    }
    return *this;
}

Number::operator string() const {
    stringstream ss;
    ss << "Number: [ " << first << " , " << second << " ]";
    return ss.str();
}

// Ïðåô³êñí³ çì³íþþòü first
Number& Number::operator++() {
    first++;
    return *this;
}

Number& Number::operator--() {
    first--;
    return *this;
}

// Ïîñòô³êñí³ çì³íþþòü second
Number Number::operator++(int) {
    Number temp(*this);
    second++;
    return temp;
}

Number Number::operator--(int) {
    Number temp(*this);
    if (second >= 1) second--;
    else second = 0;
    return temp;
}

Number Number::multiply(double factor) const {
   
    double total = (first + second) * factor;
 
    return Number(total, 0);
}

Number Number::operator*(const double factor) const {
    return multiply(factor);
}

ostream& operator << (ostream& out, const Number& obj) {
    out << string(obj);
    return out;
}

istream& operator >> (istream& in, Number& obj) {
    double f, s;
    cout << "Enter first (real): "; in >> f;
    cout << "Enter second (positive real): "; in >> s;
    if (!obj.Init(f, s)) {
        cout << "Invalid input! Setting to 0,0" << endl;
        obj.Init(0, 0);
    }
    return in;
}

Number makeNumber(double f, double s) {
    Number obj;
    if (!obj.Init(f, s)) {
        cout << "Fatal error in makeNumber!" << endl;
        exit(1);
    }
    return obj;
}
