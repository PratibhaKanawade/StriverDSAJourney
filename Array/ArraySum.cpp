#include<iostream>
#include<vector>
using namespace std;

int arraysum( vector<int>&num){

    long long sum=0;

    for(int value:num)
    {
        sum=sum+value;
    }

return sum;
}

int main(){

    vector<int> num={4,-2,0,7,-3};  //num={1,2,3,4,5}
    cout<<"sum of array is:"<<arraysum(num);
}