#include<iostream>
using namespace std;

void print19(int n){

    for(int i=0;i<n;i++)
    {
        for(int j=n;j>i;j--)
        {
            cout<<"*";
        }

        for(int j=1;j<=2*i;j++)
        {
            cout<<" ";
        }

        for(int j=n;j>i;j--)
        {
            cout<<"*";
        }

        cout<<endl;
    }


    for(int i=0;i<n;i++)
    {
        for(int j=0;j<=i;j++)
        {
            cout<<"*";
        }

        for(int j=1;j<=2*(n-i-1);j++)
        {
            cout<<" ";
        }

        for(int j=0;j<=i;j++)
        {
            cout<<"*";
        }

        cout<<endl;
    }
 
}

int main(){

    print19(5);
}

//Time Complexity = O(n²)
//Space Complexity = O(1)