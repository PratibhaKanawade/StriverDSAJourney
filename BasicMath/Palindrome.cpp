#include<iostream>
using namespace std;

int palindrome(int num){
 
    int original=num;
    int reverse=0;

    while(num!=0)
    {
        int lastdigit=num%10;
        reverse=reverse*10+lastdigit;
        num=num/10;
    }
        
        if(original==reverse){
            cout<<"It is palindrome: ";
        }
        else{
            cout<<"It is not palindrome:";
        } 

    return reverse;
}

int main(){

    int num=126;
    int result=palindrome(num);
    cout<<result;
}