#include<iostream>
using namespace std;

void print18(int n){

    for(int i=0;i<n;i++)
    {

        for(char ch='E'-i;ch<='E';ch++)
        {
            cout<<ch;
            
        }

        cout<<endl;
    }
}

int main(){

    print18(5);
}

//Time Complexity = O(n²)
//Space Complexity = O(1)