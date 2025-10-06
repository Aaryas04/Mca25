#include <iostream>
using namespace std;

class Distance{
    int feet;
    int inches;

    public:
    Distance(){
        feet = 0;
        inches = 0;
    }

    Distance(int x, int y){
        feet = x;
        inches = y;
    }

    Distance operator + (const Distance &D2){
        Distance S;
        S.feet = feet + D2.feet;
        S.inches = inches + D2.inches;
        if (S.inches >= 12){
            S.feet = S.inches/12;
            S.inches = S.inches % 12;
        }
        return S;
    }

    void display(){
        cout<<"Feet: "<<feet<<endl;
        cout<<"Inches: "<<inches<<endl;
    }
};

int main(){
    Distance D1(10, 4);
    Distance D2(9,4);
    Distance D3;
    D3 = D1+D2;
    D3.display();
    return 0;
}
