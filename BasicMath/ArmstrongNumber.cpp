#include<iostream>
using namespace std;

int Armstrong(int num){

    int original=num;
    int sum=0;

    while(num!=0)
    {
        int lastdigit=num%10;
        sum=sum+lastdigit*lastdigit*lastdigit;
        num=num/10;
    }

    if(original==sum)
    {
      cout<<"It is Armstrong number";
    }
    else
    {
      cout<<"It is not Armstrong number";
    }

    return sum;
}

int main(){

    int num=153;
    int result=Armstrong(num);
}