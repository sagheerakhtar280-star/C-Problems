#include"prob4.h"
#include<iostream>
using namespace std;

Name::Name(const char* f, char m, const char* l) : middle(m) {
    // firstName copy karna
    int len1 {};
    while (f[len1] != '\0') {
        len1++;
    }
    first = new char[len1 + 1];
    for (int i {}; i < len1; i++) {
        first[i] = f[i];
    }
    first[len1] = '\0';

    // lastName copy karna
    int len2 {};
    while (l[len2] != '\0') {
        len2++;
    }
    last = new char[len2 + 1];
    for (int i {}; i < len2; i++) {
        last[i] = l[i];
    }
    last[len2] = '\0';
}

void Name::print() const {
    cout << first << " " << middle << " " << last << endl;
}

Name::~Name() {
    delete[] first;
    delete[] last;
}
TitledName::TitledName(const char*t,const char*f,char m,const char*l):Name(f,m,l){
    int len {};
    while(t[len]!='\0'){
        len++;
    }
   
    title = new char[len+1];
    for(int i{};i<len;i++){
        title[i] = t[i];
    }
    title[len] = '\0';
}
    void TitledName::print()const{
        cout<<title<<" "<<first<<" "<<middle<<" "<<last<<endl;
    }

    TitledName::~TitledName() {
    delete[] title;
}

FullName::FullName(const char*t,const char*f,char m,const char* l,const char*st):TitledName(t,f,m,l){
    int len{};
    while(st[len]!='\0'){
  len++;
    }
    status = new char[len+1];
    for(int i{};i<len;i++){
        status[i] = st[i];
    }
    status[len] == '\0';
}
    void FullName::print()const{
        cout<<title<<" "<<first<<" "<<middle<<" "<<last<<" "<<status<<endl;
    }

FullName::~FullName(){
    delete[]status;
}