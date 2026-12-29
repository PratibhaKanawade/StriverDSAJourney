#include<iostream>
#include<algorithm>
using namespace std;

int LCM(int num1,int num2){
    int LCM;
    int GCD=1;

    for(int i=1;i<=min(num1,num2);i++)
    {
        if(num1%i==0 && num2%i==0)
        {
            GCD=i;
            LCM=num1*num2/GCD;     //LCM(a, b) = a*b/GCD(a, b)
        }
    }

    return LCM;
}

int main(){

    int num1=14;
    int num2=8;

    cout<<"LCM of "<<num1<<" & "<<num2<<" is: "<<LCM(num1,num2);

}