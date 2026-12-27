#include<iostream>
using namespace std;

void PerfectNumber(int num){
    int perfect=0;

    for(int i=1;i<=num-1;i++){

        if(num%i==0)
        {
        perfect=perfect+i;
        }
    } 
    
    if(num==perfect)
    {
        cout<<num<<" is perfect number";
    }
    else
    {
       cout<<num<<" is not perfect number";
    }
}
int main(){

    int num=6;
    PerfectNumber(num);
}