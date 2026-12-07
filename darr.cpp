//CPP File
#include"darr.h"
#include<iostream>
using namespace std;
using namespace std;
DArray::DArray(){
    iptr = nullptr;
    size = 0;
    capacity = 0;
}
void DArray::push_back(int val){
    if(size == capacity){
    int c{};
    if(capacity ==0 ){
        c = 1;
    }
    else{
        c = capacity*2;
    }
    int *temp{};
    temp = new int[c];
    for(int i{};i<size;i++){
        temp[i] = iptr[i];
       
    }
    delete[]iptr;
    iptr = temp;
    capacity = c;
}

iptr[size] = val;

     size++;
}

DArray& DArray::operator=(const DArray&obj){
    if(this == &obj){
        return *this;
    }
    size = obj.size;
    capacity = obj.capacity;
   if(capacity>0){
     iptr = new int[capacity];
    for(int i{};i<size;i++){
        iptr[i] = obj.iptr[i];
       
    }
}
    else{
        iptr = nullptr;
    }
     
     return*this;
}

ostream&operator<<(ostream&out,const DArray&obj){
for(int i{};i<obj.size;i++){
 out<<obj.iptr[i]<<" ";
}
    return out;
}   

   

DArray::~DArray(){
    delete[]iptr;
}
