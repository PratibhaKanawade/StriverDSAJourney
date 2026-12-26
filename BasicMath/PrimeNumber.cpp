#include<iostream>
using namespace std;

int count=0;

int Prime(int num){

    for(int i=1;i<=num;i++){

        if(num%i==0){

            count++;
        }
    }

    if(count==2)
        {
            cout<<num<<" is prime number";
        }

    else
        {
            cout<<num<<" is not prime number";
        }
}

int main(){

    int num=13;
    Prime(num);
}