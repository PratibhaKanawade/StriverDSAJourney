#include<iostream>
using namespace std;

void print12(int n){

    int space =2*n-2;

    for(int i=1;i<=n;i++)
    {
      
      for(int j=1;j<=i;j++)
      {
        cout<<j;
      }

      for(int j=1;j<=space;j++)
      {
        cout<<" ";
      }

      for(int j=i;j>=1;j--)
      {
        cout<<j;
      }

      cout<<endl;
      space -=2;
    }
}

int main(){

    print12(4);
}

//Time Complexity = O(n²)
//Space Complexity = O(1)