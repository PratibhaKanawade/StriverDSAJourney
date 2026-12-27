#include<iostream>
using namespace std;

int LargestDigit(int num){

    int largest=0;

    while(num>0){

      int digit=num%10;

       if(digit>largest)
        {
           largest=digit;
        }

      num=num/10;
    }

 return largest;
}

int main(){

    int num=72385;
    cout<<"largest digit in "<<num<<" is: "<<LargestDigit(num);
}