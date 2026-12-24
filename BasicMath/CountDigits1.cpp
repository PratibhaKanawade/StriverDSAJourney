#include<iostream>
using namespace std;

int main(){
    
int num=1567;

int count =0;

while(num>0)
{
    num=num/10;
    count = count+1;
}

/*for(count =0;num!=0;count++){
    num=num/10;
}*/

cout<<"Total number of digits:"<<count;

return 0;
}

//Time Complexity = O(log₁₀(n))
//Space Complexity = O(1)