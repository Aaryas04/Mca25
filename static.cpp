#include <iostream>
using namespace std;

class Demo{
    int static count;
    public:
    void getCount(){
        cout<<count++<<endl;
    }
};
int Demo :: count =0;
int main(){
    Demo d1, d2, d3;
    d1.getCount();
    d2.getCount();
    d3.getCount();
    return 0;
}