#include<iostream>
using namespace std;

void print20(int n){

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

    for(int i=1;i<n;i++)
    {
        for(int j=n-1;j>=i;j--)
        {
            cout<<"*";
        }

        for(int j=1;j<=2*i;j++)
        {
            cout<<" ";
        }

        for(int j=n-1;j>=i;j--)
        {
            cout<<"*";
        }

        cout<<endl;
    }
}

    int main(){

        print20(5);
    }

    //Time Complexity = O(n²)
   //Space Complexity = O(1)