#include<iostream>
using namespace std;

void print5(int n){

    for(int i=1;i<=n;i++)
    {
      for(int j=1;j<=n-i+1;j++)
      
    //  for(int j=n;j>=i;j--)
        {
         cout<<"*"<<" ";
        }
         
        cout<<endl;
    }
}

int main(){

    print5(5);
}

//Time Complexity = O(n²)
//Space Complexity = O(1)
