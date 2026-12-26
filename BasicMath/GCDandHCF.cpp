#include<iostream>
#include<algorithm>
using namespace std;

int GCDandHCF(int num1,int num2){
 
    int GCD=1;

    for(int i=1;i<=min(num1,num2);i++){
        
        if(num1%i==0 && num2%i==0){
            GCD=i;
        }
    }

    return GCD;
}

int main(){

    int num1=18;
    int num2=12;

    cout<<"GCD(HCF) of "<<num1<<" & "<<num2<<" is: "<<GCDandHCF(num1,num2);

}

//Time Complexity = O(min(a,b))
//Space Complexity = O(1)
