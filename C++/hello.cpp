#include <iostream>
using namespace std;

class Distance{
    int km;
    int m;

    public:
    //Default constructor
    Distance(){
        int km=0;
        int m =0;
    }

    //Parameterized constructor
    Distance(int kilometer,int meter){
        km = kilometer;
        m = meter;
    }

    //Operator overloading
    Distance operator +(const Distance &obj){
        Distance temp;
        temp.km = km + obj.km;
        temp.m = m + obj.m;
        if (temp.km >= 1000)
            temp.km = +1 ;
            temp.m = temp.m % 1000;
        return temp;
    } 

    Distance operator -(const Distance &obj){
        Distance temp;
        temp.km = km - obj.km;
        temp.m = m - obj.m;
        if (temp.km<0)
            temp.km = -temp.km;
        if (temp.m<0)
            temp.m = -temp.m;
        return temp;
    }

    void show(){
        cout<<"Final Km: "<<km<<endl;
        cout<<"Final m: "<<m<<endl; 
    }
};

int main(){
    Distance d1(4,590);
    Distance d2(5,870);
    Distance d3;
    d3 = d1 + d2;
    d3.show();
    d3 = d1 - d2;
    d3.show();
    return 0;
}