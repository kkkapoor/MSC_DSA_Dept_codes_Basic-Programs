//
//  main.cpp
//  SE_5_Palindrome
//
//  Created by Pradeep Kapoor on 20/07/25.
//

#include <iostream>
using namespace std;

int main() {
    // insert code here...
    int n,r,rev=0,temp;
    cout<<"Enter a number: ";
    cin>>n;
    temp = n;
    while(n>0){
        r = n%10;
        n = n/10;
        rev = rev*10+r;
    }
    if(temp == rev) cout<<"Palindrome"<<endl;
    else cout<<"Not a Palindrome"<<endl;
    return 0;
}
