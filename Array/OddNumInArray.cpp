#include<iostream>
#include<vector>
using namespace std;

int OddNumber(const vector<int>&v){

    int count=0;

    for(int x:v)
    {
       if(x % 2!=0)
       {
        count++;
       }
    }
    return count;
}

int main(){

    vector<int> v={12,2,10,4,8,6};
     cout<<"total odd numbers in an array is:"<<OddNumber(v);
}