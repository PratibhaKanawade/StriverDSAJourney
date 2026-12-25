#include<iostream>
using namespace std;

int Divisor(int num){

     cout<<"divisor of number "<<num<<" is:";

    for(int i=1;i<=num;i++){

     if(num%i==0){
       cout<<i<<" ";
     }
    
    }
    cout<<endl;
}

int main(){

    int num=100;
    Divisor(num);
}

//Time Complexity = O(n)
//Space Complexity = O(1)