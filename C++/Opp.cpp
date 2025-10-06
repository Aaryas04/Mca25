#include <iostream>
#include <cstring>
using namespace std;

class Flight{
    private:
    int flight_no;
    char destination[50];
    float distance;
    float fuel;

    void calculate_fuel(){
        if (distance <= 1000)
            fuel=500;
        else if (distance <= 2000)
            fuel=1100;
        else
            fuel=2200;
    }
    public:
    Flight(){
        flight_no = 0;
        strcpy(destination, "unknown");
        distance=500;
        fuel=0;
    }

    void information_entry(){
        cout<<"Enter Flight Number: "<<endl;
        cin>>flight_no;
        cout<<"Enter Destination: "<<endl;
        cin.ignore();
        cin.getline(destination,50);
        cout<<"Enter Distance: "<<endl;
        cin>>distance;
        calculate_fuel();
    }

    void display_info(){
        cout<<"Flight Number: "<< flight_no <<endl;
        cout<<"Destination: "<<destination<<endl;
        cout<<"Distance: "<<distance<<endl;
        cout<<"Fuel Required: "<<fuel<<endl;
    }
};
int main(){
    Flight f1;
    f1.information_entry();
    f1.display_info();
    return 0;
}