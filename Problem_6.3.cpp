// Inheritance
// (6.3) WAP to demonstrate multilevel Inheritance

#include<iostream>
using namespace std;

class A {
public:
    void showA() {
cout<< "Class A\n";
    }
};

class B : public A {
public:
    void showB() {
cout<< "Class B\n";
    }
};

class C : public B {
public:
    void showC() {
cout<< "Class C\n";
    }
};

int main() {
    C obj;
obj.showA();
obj.showB();
obj.showC();
    return 0;
}
