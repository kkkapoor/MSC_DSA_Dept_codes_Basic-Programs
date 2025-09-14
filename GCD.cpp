//
//  main.cpp
//  Practice_GCD
//
//  Created by Pradeep Kapoor on 20/07/25.
//

#include <iostream>
using namespace std;

int main() {
    // insert code here...
    int m,n;
    cout<<"Enter two numbers: ";
    cin>>m>>n;
    while(m!=n){
        if(m>n)m = m-n;
        else if(n>m)n = n-m;
    }
    cout<<"GCD is: "<<m<<endl;
    return 0;
}
