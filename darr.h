//Header file of Darray
#ifndef darr_h
#define darr_h
#include<iostream>
using namespace std;
class DArray{
    private:
    int *iptr{};
    int size{};
    int capacity{};
    public:
    DArray();
    DArray& operator = (const DArray&obj);
    void push_back(int);
    ~DArray();
    friend ostream& operator<<(ostream&out,const DArray&obj);
      
};

#endif