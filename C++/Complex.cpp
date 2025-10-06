#include <iostream>
using namespace std;

class Complex{
    float real;
    float imag;
    
    public:
    Complex(){
        real = 0;
        imag = 0;
    }

    Complex(int r, int i){
        real = r;
        imag = i;
    }

    Complex add(int s1, Complex s2){
        return Complex(s1 + s2.real,s2.imag);
    }

    Complex add(Complex s1, Complex s2){
        return Complex(s1.real + s2.real, s1.imag + s2.imag);
    }

    void display(){
        cout<<real<<" + "<<imag<<"i "<<endl;
    }
};

int main(){
    Complex c1(3 , 4);
    Complex c2(5 , -2);
    Complex c3;
    c3= c3.add(10,c1);
    cout<<"Addition of Integer and Complex Number: "<<endl;
    c3.display();
    c3= c3.add(c1,c2);
    cout<<"Addition of two Complex Number: "<<endl;
    c3.display();
    return 0;
}
