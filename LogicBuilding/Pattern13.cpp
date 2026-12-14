#include<iostream>
using namespace std;

void print13(int n){

    int num=1; 

    for(int i=1;i<=n;i++)
    {
        for(int j=1;j<=i;j++)
        {
            cout<<num<<" ";
            num=num+1;
        }

        cout<<endl;
    }
}

int main(){

  print13(5);
}

//Time Complexity = O(n²)
//Space Complexity = O(1)