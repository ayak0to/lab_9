#include <iostream>
using namespace std;

class Base {
public:
    virtual void myname() {
        cout << "Base\n";
    }
    virtual ~Base() {}
};

class DerA : public virtual Base {
public:
    void myname() override {
        cout << "DerA\n";
    }
};

class DerB : public virtual Base {
public:
    void myname() override {
        cout << "DerB\n";
    }
};

class DerAB : public DerA, public DerB {
public:
    void myname() override {
        cout << "DerAB\n";
    }
};

int main() {
    Base b;
    DerA a;
    DerB d;
    DerAB ab;

    b.myname();
    a.myname();
    d.myname();
    ab.myname();

    cout << "\nDynamic objects via Base* array\n";

    Base* arr[4];

    arr[0] = new Base();
    arr[1] = new DerA();
    arr[2] = new DerB();
    arr[3] = new DerAB();

    for (int i = 0; i < 4; i++) {
        arr[i]->myname();
        delete arr[i];
    }

    return 0;
}
