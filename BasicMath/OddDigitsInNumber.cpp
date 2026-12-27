#include<iostream>
using namespace std;

int count=0;

int OddDigits(int num){

   while(num>0){

     int digit=num%10;

     if(digit%2!=0)
     {
       count++;
     }

     num=num/10;
   }
    
   return count;
}

int main(){
    int num=1048;
    cout<<"odd digits in "<<num<<" is: "<<OddDigits(num);
}