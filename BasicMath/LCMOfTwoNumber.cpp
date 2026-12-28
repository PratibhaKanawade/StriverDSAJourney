#include<iostream>
#include<algorithm>
using namespace std;

int findLCM(int a, int b) {
    
    int ans;

    for(int i=max(a,b);i<=a*b;i++){

        if (i % a == 0 && i % b == 0)
        {
            ans=i; 
            break;
        }
    }
    return ans;
}

int main() {
    int a = 9, b = 10;
    cout << "LCM of " << a << " and " << b << " is: " << findLCM(a, b) << endl;
    return 0;
}

