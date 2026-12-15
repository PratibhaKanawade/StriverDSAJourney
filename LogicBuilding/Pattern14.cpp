#include<iostream>
using namespace std;

void print14(int n){

    for(int i=0;i<n;i++){

        for(char ch='A'; ch<='A'+i; ch++)
        {
            cout<<ch;
        }

        cout<<endl;
    }
}

int main(){

    print14(5);
}

//Time Complexity = O(n²)
//Space Complexity = O(1)
