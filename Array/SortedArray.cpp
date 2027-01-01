#include<iostream>
#include<vector>
using namespace std;

void SortedArray(vector<int>&num){

    for(int i=0;i<num.size()-1;i++)
    {
        if(num[0]>num[i+1])
         {
            cout << "Not Sorted";
            return;
         }   
    }
    cout << "Sorted";    
}

int main(){

    vector<int> num={10,3,5,7,9};

    SortedArray(num);
}