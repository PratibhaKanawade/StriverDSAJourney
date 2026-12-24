#include<iostream>
using namespace std;

int getReverse(int number){

    int reversed =0;

    while(number!=0)
    {
        int lastdigit=number%10;

        reversed=reversed*10+lastdigit;

        number=number/10;
    }

    return reversed;
}

int main(){

  int number=1498;   // Try examples:14980 and -1498
  int result= getReverse(number);

  cout<<result;
}