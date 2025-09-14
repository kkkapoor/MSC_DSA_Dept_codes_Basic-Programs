//
//  main.cpp
//  prac_armstrong_number
//
//  Created by Pradeep Kapoor on 09/09/25.
//

#include <iostream>
using namespace std;

int main() {
    // insert code here...
    int n,rem,sum = 0,temp;
    cout<<"Enter a number: ";
    cin>>n;
    temp = n;
    while(n>0)
    {
        rem = n%10;
        sum = sum + rem*rem*rem;
        n = n/10;
    }
    if(temp == sum)cout<<"Armstrong"<<endl;
    else cout<<"Not Armstrong"<<endl;
    return 0;
}
