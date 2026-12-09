#include<iostream>
using namespace std;

void print2(int n){

    for(int i=0;i<5;i++)
    {
        for(int j=0;j<=i;j++)
        {
            cout<<"*"<<" ";
        }

        cout<<endl;
    }
}
int main(){

print2(5);

}