#include<iostream>
using namespace std;

class factorial{
    public:

int FactorialNumber(int num){

    int fact=1;

    for(int i=1;i<=num;i++)
    {
      fact=fact*i;
    }

    return fact;
 }
};

int main(){

    factorial f1;

    int num=5;
    cout<<"factorial of "<<num<<" is: "<<f1.FactorialNumber(num);
}