#include<iostream>
#include"prob4.h"
using namespace std;
int main(){
    //If we use virtual keyword with print function then the expected output will be
    Name*nameArray[3];
    nameArray[0]= new Name{"Certified",'F',"Programmer"}; //Allocate memory address for the Name class's Object and store in the zero index of nameArray
    //output =  Certified F Programmer
    nameArray[1] = new TitledName{"Mr.","Certified",'F',"Programmer"};
    // output = Mr. Certified F Programmer
    nameArray[2] = new FullName{"Ms","Certified",'F',"Programmer","Failed"};
    //output = Ms Certified F Programmer Failed

    for(int i{};i<3;i++){
        nameArray[i]->print();
    }
    return 0;
}