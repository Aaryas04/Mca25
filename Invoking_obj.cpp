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

    void sum(Distance d1, Distance d2){
        feet = d1.feet + d2.feet;
        inches = d1.inches + d2.inches+ (inches/12);
        inches = inches % 12;
    }

    void display(){
        cout<<"Feet: "<<feet<<endl;
        cout<<"Inches: "<<inches<<endl;
    }
};

int main(){
    Distance d1(2,13);
    Distance d2(7,7);
    Distance d3;
    d3.sum(d1,d2);
    d3.display();
    return 0;
}