#include<iostream>
using namespace std;

void print21(int n){

    for(int i=0;i<n;i++)
    {
        for(int j=0;j<n;j++ )
        {
            if( i==0 || i==n-1 || j==0 ||j==n-1)
            {
                cout<<"*";
            }
            else
            {
                cout<<" ";
            }
        }

        cout<<endl;
    }
}

int main(){

    print21(4);
}

//Time Complexity = O(n²)
//Space Complexity = O(1)