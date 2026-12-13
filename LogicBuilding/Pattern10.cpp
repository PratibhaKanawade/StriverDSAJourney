#include<iostream>
using namespace std;

void print10(int n){

   for(int i=1;i<=n;i++)
   {
     for(int j=1;j<=i;j++)
     {
     cout<<"*";
     }

     cout<<endl;
   }

     for(int i=4;i>=1;i--)
     {
     for(int j=1;j<=i;j++)
     {
     cout<<"*";
     }

     cout<<endl;
   }
}


int main(){

    print10(5);
}


//Time Complexity = O(n²)
//Space Complexity = O(1)