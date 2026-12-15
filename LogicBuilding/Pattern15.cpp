#include<iostream>
using namespace std;

void print15(int n){

    for(int i=1;i<=n;i++)
    {
        for(char ch='A';ch<=n-i+'A';ch++)
        {
            cout<<ch;
        }

        cout<<endl;
    }
}

int main(){

    print15(5);
}

//Time Complexity = O(n²)
//Space Complexity = O(1)