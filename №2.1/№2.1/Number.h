#pragma once
#pragma once
#include <iostream>
#include <string>
#include <sstream>

using namespace std;

class Number
{
private:
    double first;  
    double second; 

public:
   
    Number();                              
    Number(double f, double s);             
    Number(const Number& other);            
    ~Number() {}

  
    void setFirst(double f) { first = f; }
    void setSecond(double s);
    double getFirst() const { return first; }
    double getSecond() const { return second; }

   
    bool Init(double f, double s);

   
    Number& operator = (const Number& other);
    operator string() const;

    // Інкремент/Декремент
    Number& operator ++();    // префіксний (first)
    Number& operator --();    // префіксний (first)
    Number operator ++(int);  // постфіксний (second)
    Number operator --(int);  // постфіксний (second)

    
    Number multiply(double factor) const;

    
    Number operator * (const double factor) const;


    friend ostream& operator << (ostream& out, const Number& obj);
    friend istream& operator >> (istream& in, Number& obj);
};

Number makeNumber(double f, double s);
