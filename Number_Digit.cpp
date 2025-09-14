//
//  main.cpp
//  Practice_number_digit
//
//  Created by Pradeep Kapoor on 20/07/25.
//

#include <iostream>
using namespace std;

int main() {
    // insert code here...
    int n,r,rev=0,r2;
    cout<<"Enter a number: ";
    cin>>n;
    int temp =n;
    int zerocount = 0;
    while(temp % 10 == 0 && temp != 0){
        zerocount++;
        temp/=10;
    }
    while(n>0){
        r = n%10;
        n = n/10;
        rev = rev*10 + r;
    }
    while(rev>0){
        r2 = rev%10;
        rev = rev/10;
        switch(r2){
            case 0:cout<<"Zero"<< " ";
                break;
            case 1:cout<<"One"<<" ";
                break;
            case 2:cout<<"Two"<< " ";
                break;
            case 3:cout<<"Three"<< " ";
                break;
            case 4:cout<<"Four"<< " ";
                break;
            case 5:cout<<"Five"<< " ";
                break;
            case 6:cout<<"Six"<< " ";
                break;
            case 7:cout<<"Seven"<< " ";
                break;
            case 8:cout<<"Eight"<< " ";
                break;
            case 9:cout<<"Nine"<< " ";
                break;
            
        }
    }
    for(int i = 0;i<zerocount;i++)
        cout<<"Zero"<<" ";
    return 0;
}

