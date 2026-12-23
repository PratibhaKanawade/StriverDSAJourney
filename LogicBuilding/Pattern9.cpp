#include<iostream>
using namespace std;

void print7(int n){


    for(int i=0;i<=n;i++)
    {
       
        for(int j=0;j<n-i-1;j++)
        {
            cout<<" ";
        }


         for(int j=0;j<2*i+1;j++)
        {
            cout<<"*";
        }


          for(int j=0;j<n-i-1;j++)
        {
            cout<<" ";
        }

         cout<<endl;
    }
}


void print8(int n){

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<i;j++)
        {
            cout<<" ";
        }

        //for(int j=9;j>2*i;j--)

        for(int j=0; j<2*n-(2*i+1);j++)
        {
            cout<<"*";
        }

        for(int j=0;j<i;j++)
        {
            cout<<" ";
        }

        cout<<endl;
    }
}
int main(){

    print7(4);
    
    print8(5);
}

//Time Complexity = O(n²)
//Space Complexity = O(1)
