//Header file of problem4
#ifndef prob4_h
#define prob4_h
#include <iostream>
using namespace std;

// 1. Base Class
class Name {
protected:
    char* first;
    char middle;
    char* last;

public:
    Name(const char* f, char m, const char* l);
    virtual void print() const;
    virtual ~Name(); //Destructor
};

// 2. Derived Class 1
class TitledName : public Name {
protected:
    char* title;

public:
    TitledName(const char* t, const char* f, char m, const char* l);
    void print() const ;
    ~TitledName() ;
};

// 3. Derived Class 2
class FullName : public TitledName {
private:
    char* status;

public:
    FullName(const char* t, const char* f, char m, const char* l, const char* tl);
    void print() const ;
    ~FullName() ;
};

#endif