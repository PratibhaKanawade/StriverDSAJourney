#include<iostream>
using namespace std;

int main(){
    
int num;   //-987
cout << "enter value of num: ";
cin >> num;

int count =0;

if(num==0)
{
  count=1;
}

else
{
   while(num!=0)
  {
    num=num/10;
    count = count+1;
  }
}

cout<<"Total number of digits:"<<count;

return 0;
}

//Time Complexity = O(log₁₀(n))
//Space Complexity = O(1)