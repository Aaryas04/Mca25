#include <iostream>
using namespace std;

class Beta;
class Alpha{
    int data;
    public:
    Alpha(int x){
        data = x;
    }
    friend int sum(Alpha A , Beta B);
};

class Beta{
    int data;
    public:
    Beta(int x){
        data = x;
    }
    friend int sum(Alpha A, Beta B);
};

int sum(Alpha A , Beta B){
    return(A.data + B.data);
}

int main(){
    Alpha A(78);
    Beta B(65);
    cout<<"Sum of A and B: "<<sum(A,B)<<endl;
}

