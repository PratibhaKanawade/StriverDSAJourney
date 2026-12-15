#include<iostream>
using namespace std;

void print16(int n){

    for(int i=0;i<n;i++)
    {
        char ch='A'+i;

        for(int j=0;j<=i;j++)
        {
            cout<<ch;
        }

        cout<<endl;
    }
}

int main(){

    print16(5);
}

//Time Complexity = O(n²)
//Space Complexity = O(1)