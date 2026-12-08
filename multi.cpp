
//All files  in One 
//Header  file

#include<iostream>

using namespace std;
class A{
    private:
    int ANum{};
    protected:


    void print(){
        cout<<"ANum = "<<ANum<<endl;
    }
    public:
        A(int n){
            ANum = n;
        }

};
class B{
    char BChar{};
    protected:
  
    void print(){
        cout<<"BChar ="<<BChar<<endl;
    }
    public:
  B(char c){
    BChar = c;
  }

};
class C : public A,public B{
    double CDouble{};
    public:
    C(int n,char c, double d): A{n}, B{c},CDouble{d} {}

    
    void print(){
      A::print();
   
      B::print();
  
      cout<<"CDouble = "<<CDouble;
    }
};
//Main file of problem 1
int main(){
   C d(12,'B',23.9);
    d.print();
}