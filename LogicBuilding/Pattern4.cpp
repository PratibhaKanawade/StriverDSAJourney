#include<iostream>
using namespace std;

void print4(int n){

    for(int i=1;i<=n;i++)
    {
       for(int j=1;j<=i;j++)
       {
        cout<<i<<" ";
       }

        cout<<endl;
    }
}

int main(){

    print4(5);

}

//Time Complexity = O(n²)
//Space Complexity = O(1)
